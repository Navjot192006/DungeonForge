#ifndef DISPLAY_H
#define DISPLAY_H

/*
 * Virtual screen.
 *
 * The game is always drawn at GAME_WIDTH x GAME_HEIGHT and then
 * scaled up to the real window, with black bars when the window
 * has a different shape. This keeps the layout, the camera and
 * the lighting identical in a small window and in fullscreen,
 * and the mouse position is converted back automatically.
 */
#define GAME_WIDTH  1280
#define GAME_HEIGHT 720

void Display_Init(void);
void Display_Shutdown(void);

/* Start drawing a frame into the virtual screen. */
void Display_Begin(void);

/* Finish the frame and show it scaled to the window. */
void Display_End(void);

/* Switch between a window and a borderless fullscreen. */
void Display_ToggleFullscreen(void);

#endif