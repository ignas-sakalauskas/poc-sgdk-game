#ifndef STATE_DEVELOPER_H
#define STATE_DEVELOPER_H

#include "game_state.h"

void state_developer_init(void);
StateTransition state_developer_update(const StateUpdateContext *context);
void state_developer_render(void);

#endif
