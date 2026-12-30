#include <graphics.h>
#include <math.h>

#define DEG_TO_RAD (3.14159265 / 180.0)
#define PLANETS 3

int main(void)
{
    initwindow(640, 480);

    int cx = 320, cy = 240;                        /* centre of the sun */
    int orbit_radius[PLANETS] = {70, 130, 200};
    int planet_size[PLANETS] = {8, 14, 11};
    int planet_color[PLANETS] = {CYAN, GREEN, RED};
    float speed[PLANETS] = {3.0f, 1.8f, 1.0f};     /* degrees per frame */
    float angle[PLANETS] = {0.0f, 120.0f, 240.0f};

    while (!kbhit())                               /* any key stops it */
    {
        cleardevice();

        /* sun */
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(cx, cy, 30, 30);

        for (int i = 0; i < PLANETS; i++)
        {
            setcolor(DARKGRAY);
            circle(cx, cy, orbit_radius[i]);

            double rad = angle[i] * DEG_TO_RAD;
            int x = cx + (int)(orbit_radius[i] * cos(rad));
            int y = cy + (int)(orbit_radius[i] * sin(rad));

            setcolor(planet_color[i]);
            setfillstyle(SOLID_FILL, planet_color[i]);
            fillellipse(x, y, planet_size[i], planet_size[i]);

            angle[i] = fmodf(angle[i] + speed[i], 360.0f);
        }

        refresh();                                 /* show the finished frame */
        delay(20);
    }

    closegraph();
    return 0;
}