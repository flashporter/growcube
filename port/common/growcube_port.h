/* what the files of port/common share */
#ifndef GROWCUBE_PORT_H
#define GROWCUBE_PORT_H
#include "game/game.h"

extern MainTimeline *Growcube_root; /* the game's document, once it has been drawn (DisplayObjectContainer.c) */
extern bool Growcube_below;         /* the lower screen is drawn now (PortHooks.c) */
/* draws the clip of the cube: rows of blocks as one picture each (depth_of_cube.h); false: it is another clip */
typedef bool (*GrowcubeDraw)(SwfClip *self, BitmapData *target, Matrix *m, ColorTransform *ct, Number sx, Number sy);
extern GrowcubeDraw Growcube_drawCube;

#endif
