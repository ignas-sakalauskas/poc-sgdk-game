#ifndef GAME_STATE_H
#define GAME_STATE_H

#include <genesis.h>

typedef enum
{
    GAME_STATE_LOGO,
    GAME_STATE_DEVELOPER,
    GAME_STATE_GAME,
    GAME_STATE_COUNT
} GameState;

typedef struct
{
    bool startPressed;
} StateUpdateContext;

typedef struct
{
    bool shouldTransition;
    GameState nextState;
} StateTransition;

#define STATE_TRANSITION_NONE ((StateTransition){FALSE, GAME_STATE_LOGO})

void game_state_init(GameState state);
void game_state_update(void);
void game_state_render(void);

#endif
