#include <genesis.h>
#include "game_state.h"
#include "resources.h"

// --------------------------------------------------
// Game entry point
// --------------------------------------------------

int main(bool hardReset)
{
    (void)hardReset;

    // Initialize the first screen.
    game_state_init(GAME_STATE_LOGO);

    // Startup audio proof of concept.
    XGM2_playPCM(sound_drum_dance_kick1, sizeof(sound_drum_dance_kick1), SOUND_PCM_CH_AUTO);

    waitMs(2000);

    // Startup music proof of concept.
    XGM2_play(music_victory);

    while (TRUE)
    {
        // Process current game state.
        game_state_update();

        // Draw current game state.
        game_state_render();

        // Wait for the next frame.
        SYS_doVBlankProcess();
    }

    return 0;
}
