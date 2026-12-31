#ifndef STATE_LOGO_H
#define STATE_LOGO_H

#include "game_state.h"

void state_logo_init(void);
StateTransition state_logo_update(const StateUpdateContext *context);
void state_logo_render(void);
void state_logo_shutdown(void);

#endif
