#ifndef STATE_INTRO_H
#define STATE_INTRO_H

#include "game_state.h"

void state_intro_init(void);
StateTransition state_intro_update(const StateUpdateContext *context);
void state_intro_render(void);

#endif
