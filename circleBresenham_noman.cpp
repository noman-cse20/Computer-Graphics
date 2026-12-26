#include <graphics.h>
#include <conio.h>
 
void plotCirclePoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}
 
void bresenhamCircle(int xc, int yc, int r) {
    int x = 0, y = r;
    int d = 3 - 2 * r;
 
    plotCirclePoints(xc, yc, x, y);
 
    while (x < y) {
        x++;
        if (d > 0) {
            y--;
            d = d + 4 * (x - y) + 10;
        } else {
            d = d + 4 * x + 6;
        }
        plotCirclePoints(xc, yc, x, y);
    }
}
 
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
 
    int xc = 300, yc = 200, r = 80;
    bresenhamCircle(xc, yc, r);
 
    getch();
    closegraph();
    return 0;
}
 
