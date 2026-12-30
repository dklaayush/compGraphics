#include <graphics.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define SPARKS 60
#define DEG_TO_RAD (3.14159265 / 180.0)

int main(void)
{
    initwindow(640, 480);
    srand((unsigned)time(NULL));

    int running = 1;

    while (running)
    {
        int cx = 100 + rand() % 440;
        int cy = 80 + rand() % 200;
        int shade = 9 + rand() % 7;             /* bright colours 9..15 */

        for (int r = 0; r < 100 && running; r += 3)
        {
            cleardevice();
            setcolor(shade);
            setfillstyle(SOLID_FILL, shade);

            for (int i = 0; i < SPARKS; i++)
            {
                double a = i * (360.0 / SPARKS) * DEG_TO_RAD;
                int length = (i % 2 == 0) ? r : r * 2 / 3;
                int x = cx + (int)(length * cos(a));
                int y = cy + (int)(length * sin(a)) + r * r / 250;   /* gravity */
                fillellipse(x, y, 2, 2);
            }

            refresh();
            delay(25);

            if (kbhit())
                running = 0;
        }
    }

    closegraph();
    return 0;
}