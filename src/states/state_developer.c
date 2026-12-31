#include <genesis.h>

#include "states/state_developer.h"
#include "states/state_common.h"

static u16 elapsedFrames;

static u16 duration_frames(void)
{
    const u16 fps = IS_PAL_SYSTEM ? 50 : 60;

    return fps * 2;
}

void state_developer_init(void)
{
    elapsedFrames = 0;
    state_set_text_palette();
}

StateTransition state_developer_update(const StateUpdateContext *context)
{
    if (context->startPressed)
        return (StateTransition){TRUE, GAME_STATE_GAME};

    elapsedFrames++;
    if (elapsedFrames >= duration_frames())
        return (StateTransition){TRUE, GAME_STATE_GAME};

    return STATE_TRANSITION_NONE;
}

void state_developer_render(void)
{
    VDP_drawText("PRODUCED BY", 14, 10);
    VDP_drawText("IGNAS AND AI", 14, 12);
    VDP_drawText("AGENTS TEAM", 14, 14);
}
