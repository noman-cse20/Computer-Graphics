#include <graphics.h>
#include <conio.h>
#include <math.h>
 
void dda(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1;
    int dy = y2 - y1;
 
    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
 
    float xInc = dx / (float)steps;
    float yInc = dy / (float)steps;
 
    float x = x1, y = y1;
    putpixel(round(x), round(y), WHITE);
 
    for (int i = 0; i < steps; i++) {
        x += xInc;
        y += yInc;
        putpixel(round(x), round(y), WHITE);
    }
}
 
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
 
    int x1 = 100, y1 = 100, x2 = 350, y2 = 230;
    dda(x1, y1, x2, y2);
 
    getch();
    closegraph();
    return 0;
}