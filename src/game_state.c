#include <genesis.h>

#include "game_state.h"
#include "states/state_game.h"
#include "states/state_developer.h"
#include "states/state_logo.h"

typedef struct
{
    void (*init)(void);
    StateTransition (*update)(const StateUpdateContext *context);
    void (*render)(void);
    void (*shutdown)(void);
} StateHooks;

static GameState currentState;
static bool startWasPressed;
static bool stateInitialized;

static const StateHooks stateHooks[GAME_STATE_COUNT] =
{
    [GAME_STATE_LOGO] = {
        state_logo_init,
        state_logo_update,
        state_logo_render,
        state_logo_shutdown
    },
    [GAME_STATE_DEVELOPER] = {
        state_developer_init,
        state_developer_update,
        state_developer_render,
        NULL
    },
    [GAME_STATE_GAME] = {
        state_game_init,
        state_game_update,
        state_game_render,
        NULL
    }
};

static void enter_state(GameState state)
{
    if (stateInitialized && stateHooks[currentState].shutdown != NULL)
        stateHooks[currentState].shutdown();

    currentState = state;
    stateInitialized = TRUE;
    VDP_clearPlane(BG_A, TRUE);
    VDP_clearPlane(BG_B, TRUE);
    stateHooks[currentState].init();
}

void game_state_init(GameState state)
{
    VDP_setScreenWidth320();
    VDP_setScreenHeight224();
    VDP_setBackgroundColor(0);
    {
        static const u16 black = 0;
        PAL_setColors(0, &black, 1, CPU);
    }
    VDP_setTextPlane(BG_A);
    VDP_setTextPalette(PAL0);
    enter_state(state);
}

void game_state_update(void)
{
    const bool startDown = JOY_readJoypad(JOY_1) & BUTTON_START;
    const StateUpdateContext context = {
        .startPressed = startDown && !startWasPressed
    };
    const StateTransition transition =
        stateHooks[currentState].update(&context);

    startWasPressed = startDown;

    if (transition.shouldTransition)
        enter_state(transition.nextState);
}

void game_state_render(void)
{
    stateHooks[currentState].render();
}
