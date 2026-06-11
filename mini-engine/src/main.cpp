// mini-engine — entry point
//
// As shipped, this is the S0 smoke test: it opens a blank window and closes.
// If this builds and runs, your raylib toolchain works.
//
// Plan steps build from here:
//   G1 ⛔ : replace the naive loop with a FIXED-TIMESTEP accumulator loop;
//           add a player rectangle moved with WASD.  (you write this)
//   G2    : extract Game/Update/State; introduce a scene/entity structure.
//   G3 ⛔ : AABB collision detection + response.
//   G4 ✋ : load your hand-made sprite sheet from assets/sprites/.
//   G5    : enemy state-machine AI.
//   G6 ⛔ : A* pathfinding on a tile grid.
//   G8 🔗 : store entities in corelib::SlotMap.

#include "raylib.h"

int main() {
    InitWindow(800, 600, "mini-engine");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(DARKGRAY);
        DrawText("mini-engine: toolchain OK. Start step G1.", 140, 280, 20, RAYWHITE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
