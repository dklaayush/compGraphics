
#include <graphics.h>
#include <iostream>

int main() {
    int gd = DETECT, gm;
    char path[] = "";
    initgraph(&gd, &gm, path);

    int error = graphresult();
    if (error != grOk) {
        std::cout << "Graphics error: " << grapherrormsg(error) << std::endl;
        return 1;
    }

    const int radius = 20;
    const int maxX = getmaxx();
    const int maxY = getmaxy();
    const int totalFrames = 600;
    const int frameDelayMs = 15;

    int x = 100, y = 100;   
    int dx = 4, dy = 3;     

    for (int frame = 0; frame < totalFrames; ++frame) {
        cleardevice();

        // 2. Draw the current frame
        setcolor(WHITE);
        rectangle(0, 0, maxX, maxY);
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x, y, radius, radius);

        delay(frameDelayMs);

  
        x += dx;
        y += dy;

        
        if (x - radius <= 0 || x + radius >= maxX) dx = -dx;
        if (y - radius <= 0 || y + radius >= maxY) dy = -dy;
    }

    getch();
    closegraph();
    return 0;
}