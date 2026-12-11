
<<<<<<< HEAD
#include "raylib.h"
#include <string>
using namespace std;

// Grid dimensions
const int GRID_SIZE = 24;
// Colors and code for each!
Color getPixelColor(int code)
{
    switch (code)
    {
        case 0:
            return RAYWHITE;

        case 1:
            return BLACK;

        case 2:
            return DARKGRAY;

        case 3:
            return BLUE;

        case 4:
            return SKYBLUE;

        case 5:
            return PURPLE;

        case 6:
            return LIGHTGRAY;

        case 7:
            return GRAY;

        case 8:
            return GREEN;

        default:
            return BLACK;
    }
}

// Computer pixel artwork
int art[GRID_SIZE][GRID_SIZE] =
{
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0},
    {0,0,0,0,1,2,2,2,2,2,2,8,2,2,2,2,2,2,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,3,3,3,3,3,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,3,3,3,3,3,4,4,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,3,3,3,3,4,4,4,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,3,3,3,4,4,4,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,3,3,4,4,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,3,4,4,3,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,5,5,4,3,3,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,3,5,5,3,3,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,3,3,3,3,3,3,3,3,3,3,3,3,2,1,0,0,0,0},
    {0,0,0,0,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2,1,0,0,0,0},
    {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0},
    {0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0},
    {0,0,0,0,6,6,6,7,6,7,6,7,6,7,6,7,6,6,6,6,0,0,0,0},
    {0,0,0,0,0,6,6,7,7,6,7,6,7,6,7,6,7,6,6,0,0,0,0  },
    {0,0,0,0,0,0,6,6,6,6,6,8,8,6,6,6,6,6,0,0,0,0,0,0},
    {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0},
    {0,0,0,0,0,0,0,0,6,6,6,6,6,6,6,6,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}
};



int main()
{
    // Window dimensions
    InitWindow(1000, 720, "Computer Pixel Art Gallery");
    SetTargetFPS(60);
    string artworkTitle = "COMPUTER PIXEL ART GALLERY";
    string artworkTheme = "Technology - Computer";
    string cardLabel = "MY PIXEL ART CARD";
    // Store the count of each color
 

    // Store color names
    string colorNames[9] = {
        "Background",
        "Black",
        "Dark Gray",
        "Blue",
        "Sky Blue",
        "Purple",
        "Light Gray",
        "Gray",
        "Green"
    };

    // My info
    string studentName = "Sohaib Qayyum";
    string registrationNo = "260201061";
    string section = "CS-07 B";

    int colorCount[9] = {0};

    // Count colors in the artwork
    for (int i = 0; i < GRID_SIZE; i++)
    {
        for (int j = 0; j < GRID_SIZE; j++)
        {
            int code = art[i][j];
            colorCount[code]++;
        }
    }
    int totalCells = GRID_SIZE * GRID_SIZE;
    int artworkPixels = totalCells - colorCount[0];

    int colorsUsed = 0;

    for (int i = 1; i < 9; i++)
    {
    if (colorCount[i] > 0)
    {
        colorsUsed++;
    }
    }
    // Grid settings
    int cellSize = 20;
    int startX = 100;
    int startY = 120;

    // Main loop
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        
        // Draw outer gallery frame
        
        DrawRectangleLines(20, 20, 960, 680, DARKBLUE);
        // Header border
        DrawRectangleLines(35, 30, 930, 60, DARKBLUE);

        // Artwork canvas border
        DrawRectangleLines(85, 105, 510, 510, DARKBLUE);

        // Legend and statistics panel border
        DrawRectangleLines(630, 130, 330, 470, DARKBLUE);

        // Footer border
        DrawRectangleLines(35, 630, 930, 70, DARKBLUE);
        DrawText(cardLabel.c_str(), 750, 690, 12, DARKBLUE);

        // Draw heading
        DrawText(artworkTitle.c_str(), 220, 40, 30, DARKBLUE);
        DrawText(artworkTheme.c_str(), 390, 70, 16, DARKBLUE);

        // Draw pixel artwork
        for (int i = 0; i < GRID_SIZE; i++)
        {
            for (int j = 0; j < GRID_SIZE; j++)
            {
                int code = art[i][j];
                Color pixelColor = getPixelColor(code);

                int x = startX + j * cellSize;
                int y = startY + i * cellSize;

                DrawRectangle(x, y, cellSize, cellSize, pixelColor);
                DrawRectangleLines(x, y, cellSize, cellSize, DARKGRAY);
            }
        }

        // Draw color legend
        DrawText("COLOR LEGEND", 650, 150, 25, DARKBLUE);

        for (int i = 0; i < 9; i++)
        {
            // Reduced spacing from 40px to 32px
            int y = 190 + i * 32;

            DrawRectangle(650, y, 25, 25, getPixelColor(i));

            DrawText(colorNames[i].c_str(),
                     690, y + 3, 18, BLACK);

            DrawText(
                TextFormat("%d", colorCount[i]),
                900, y + 3, 18, DARKBLUE
            );
        }

        // Artwork statistics
        DrawText("ARTWORK STATISTICS", 650, 485, 22, DARKBLUE);

        DrawText(
            TextFormat("Total Cells: %d", totalCells),
            650, 515, 18, BLACK
        );

        DrawText(
            TextFormat("Artwork Pixels: %d", artworkPixels),
            650, 540, 18, BLACK
        );

        DrawText(
            TextFormat("Colors Used: %d", colorsUsed),
            650, 565, 18, BLACK
        );

        // Horizontal divider
    

    // My information footer
        DrawText("MY INFORMATION", 50, 641, 16, DARKBLUE);

        DrawText(studentName.c_str(), 50, 673, 14, BLACK);
        DrawText(registrationNo.c_str(), 350, 673, 14, BLACK);
        DrawText(section.c_str(), 750, 673, 14, BLACK);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

=======
>>>>>>> 45161072eb7a5638b3d4dbf347133ef3036d509e
