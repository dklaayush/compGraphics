#include <graphics.h>
#include <cmath>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Draw a circle using the midpoint circle algorithm
    int xc = 300, yc = 200, r = 300;
    for (int angle = 0; angle < 360; angle++)
    {
        double rad = angle * M_PI / 180.0;
        int x = xc + round(r * cos(rad));
        int y = yc + round(r * sin(rad));
        putpixel(x, y, WHITE);
    }

    getch();
    closegraph();
    return 0;
}
