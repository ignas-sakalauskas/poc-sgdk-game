#ifndef STATE_GAME_H
#define STATE_GAME_H

#include "game_state.h"

void state_game_init(void);
StateTransition state_game_update(const StateUpdateContext *context);
void state_game_render(void);

#endif
