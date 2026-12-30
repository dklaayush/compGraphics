#include <graphics.h>
#include <math.h>
#include <stdio.h>

#define PI 3.14159265

int main()
{
    int gd = DETECT, gm;
    char path[] = "";

    initgraph(&gd, &gm, path);

    int error = graphresult();

    if (error != grOk) {
        printf("Graphics error: %s\n", grapherrormsg(error));
        return 1;
    }

    int cx = 400, cy = 300;
    int radius = 150;
    float angle = 0;

    while (1)
    {
        cleardevice();

        // Fan center
        setcolor(WHITE);
        setfillstyle(SOLID_FILL, WHITE);
        fillellipse(cx, cy, 15, 15);

        // Draw four fan blades
        for (int i = 0; i < 4; i++)
        {
            float a = angle + i * 90;

            float rad = a * PI / 180.0;

            int x = cx + radius * cos(rad);
            int y = cy + radius * sin(rad);

            setcolor(CYAN);
            setfillstyle(SOLID_FILL, CYAN);

            fillellipse(x, y, 35, 12);
        }

        // Rotate fan
        angle += 5;

        if (angle >= 360)
            angle = 0;

        // Exit on ESC
        if (kbhit())
        {
            int key = getch();

            if (key == 27)
                break;
        }

        delay(20);
    }

    closegraph();

    return 0;
}