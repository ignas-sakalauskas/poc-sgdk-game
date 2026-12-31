#include <genesis.h>
#include "resources.h"
#include "states/state_logo.h"

static u32 logoFrame;

static u16 duration_frames(void)
{
    const u16 fps = IS_PAL_SYSTEM ? 50 : 60;

    return fps * 2;
}

void state_logo_init(void)
{
    const Image *image = &image_ignas_logo;
    const u16 x = (40 - image->tilemap->w) / 2;
    const u16 y = (28 - image->tilemap->h) / 2;
    const u16 attributes = TILE_ATTR_FULL(PAL0, FALSE, FALSE, FALSE, TILE_USER_INDEX);

    logoFrame = 0;
    VDP_loadTileSet(image->tileset, TILE_USER_INDEX, CPU);
    VDP_setTileMapEx(BG_A, image->tilemap, attributes, x, y,
        0, 0, image->tilemap->w, image->tilemap->h, CPU);
    PAL_setColors(PAL0 * 16, image->palette->data, image->palette->length, CPU);
}

StateTransition state_logo_update(const StateUpdateContext *context)
{
    const u32 durationFrames = duration_frames();

    if (context->startPressed || logoFrame >= durationFrames - 1)
        return (StateTransition){TRUE, GAME_STATE_DEVELOPER};

    logoFrame++;
    return STATE_TRANSITION_NONE;
}

void state_logo_render(void)
{
}

void state_logo_shutdown(void)
{
}
