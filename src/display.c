#include "display.h"

#include "raylib.h"

#include <math.h>
#include <stdbool.h>

static RenderTexture2D screen_target;
static bool display_ready = false;


void Display_Init(void)
{
    screen_target =
        LoadRenderTexture(
            GAME_WIDTH,
            GAME_HEIGHT);

    display_ready =
        IsRenderTextureValid(screen_target);

    if (!display_ready)
    {
        TraceLog(
            LOG_WARNING,
            "Virtual screen could not be created, drawing directly");

        return;
    }

    SetTextureFilter(
        screen_target.texture,
        TEXTURE_FILTER_BILINEAR);

    SetWindowMinSize(
        GAME_WIDTH / 2,
        GAME_HEIGHT / 2);
}


void Display_Shutdown(void)
{
    if (display_ready)
    {
        UnloadRenderTexture(screen_target);
        display_ready = false;
    }
}


void Display_Begin(void)
{
    if (!display_ready)
    {
        BeginDrawing();

        ClearBackground(BLACK);

        return;
    }

    BeginTextureMode(screen_target);

    ClearBackground(BLACK);
}


void Display_End(void)
{
    if (!display_ready)
    {
        EndDrawing();

        return;
    }

    EndTextureMode();

    int window_width =
        GetScreenWidth();

    int window_height =
        GetScreenHeight();

    float scale_x =
        (float)window_width /
        (float)GAME_WIDTH;

    float scale_y =
        (float)window_height /
        (float)GAME_HEIGHT;

    float scale =
        scale_x < scale_y
            ? scale_x
            : scale_y;

    float draw_width =
        roundf((float)GAME_WIDTH * scale);

    float draw_height =
        roundf((float)GAME_HEIGHT * scale);

    float offset_x =
        roundf(((float)window_width - draw_width) * 0.5f);

    float offset_y =
        roundf(((float)window_height - draw_height) * 0.5f);

    /*
     * Convert the mouse back into virtual-screen coordinates,
     * so aiming and the crosshair stay exact at any size.
     */
    SetMouseOffset(
        -(int)offset_x,
        -(int)offset_y);

    SetMouseScale(
        1.0f / scale,
        1.0f / scale);

    BeginDrawing();

    ClearBackground(BLACK);

    DrawTexturePro(
        screen_target.texture,
        (Rectangle){
            0.0f,
            0.0f,
            (float)screen_target.texture.width,
            -(float)screen_target.texture.height},
        (Rectangle){
            offset_x,
            offset_y,
            draw_width,
            draw_height},
        (Vector2){0.0f, 0.0f},
        0.0f,
        WHITE);

    EndDrawing();
}


void Display_ToggleFullscreen(void)
{
    ToggleBorderlessWindowed();
}