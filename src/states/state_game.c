#include <genesis.h>

#include "states/state_game.h"
#include "states/state_common.h"

void state_game_init(void)
{
    state_set_text_palette();
}

StateTransition state_game_update(const StateUpdateContext *context)
{
    if (context->startPressed)
        return (StateTransition){TRUE, GAME_STATE_LOGO};

    return STATE_TRANSITION_NONE;
}

void state_game_render(void)
{
    VDP_drawText("GAME STATE", 9, 13);
}
