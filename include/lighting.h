#ifndef LIGHTING_H
#define LIGHTING_H

/*
 * Dynamic lighting for the dungeon.
 *
 * Each frame is lit in two steps:
 *
 *   1. Lighting_Prepare() builds the light map. Call it BEFORE
 *      Display_Begin(), because it draws into its own texture.
 *
 *   2. Lighting_Render() multiplies the finished scene by the
 *      light map. Call it after the world is drawn and before
 *      the HUD.
 */

void Lighting_Init(void);
void Lighting_Shutdown(void);

/* F2: switch the whole effect on or off. */
void Lighting_Toggle(void);

void Lighting_Prepare(void);
void Lighting_Render(void);

#endif