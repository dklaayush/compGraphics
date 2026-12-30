#include <graphics.h>

int main()
{
    int gd = DETECT, gm;
    char path[] = "";
    char name[] = "Aayush";
    int x, y;

    initgraph(&gd, &gm, path);

    x = getmaxx() / 2;
    y = getmaxy() / 2;

    line(x, 0, x, getmaxy());
    line(0, y, getmaxx(), y);

    outtextxy(x / 2, y / 2, name);
    outtextxy(3 * x / 2, y / 2, name);
    outtextxy(x / 2, 3 * y / 2, name);
    outtextxy(3 * x / 2, 3 * y / 2, name);

    getch();
    closegraph();
    return 0;
}