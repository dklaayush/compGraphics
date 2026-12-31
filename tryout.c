#include <graphics.h>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int cx = getmaxx() / 2, cy = getmaxy() / 2;
    int angle = 0;

    while (!kbhit())            
    {
        cleardevice();

        setcolor(CYAN);
        setfillstyle(SOLID_FILL, CYAN);
        for (int i = 0; i < 360; i += 90)
            pieslice(cx, cy, angle + i, angle + i + 35, 150);

        // center hub, drawn last so it sits on top
        setcolor(WHITE);
        setfillstyle(SOLID_FILL, WHITE);
        fillellipse(cx, cy, 15, 15);

        angle = (angle + 5) % 360;
        delay(5);
    }

    getch();                   
    closegraph();
    return 0;
} 