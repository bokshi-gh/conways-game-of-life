#include "raylib.h"

#define FIRE_WIDTH  320
#define FIRE_HEIGHT 180
#define PIXEL_SIZE  4

int fire[FIRE_HEIGHT][FIRE_WIDTH];

int main(void) {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Conway's Game of Life");

    SetTargetFPS(60);

    initialize_fire();

    while (!WindowShouldClose()) {
        update_fire();

        BeginDrawing();

        ClearBackground(BLACK);

        render_fire();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
