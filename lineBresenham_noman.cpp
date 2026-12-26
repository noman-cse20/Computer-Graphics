#include <graphics.h>
#include <conio.h>
#include <math.h>
 
void bresenhamLine(int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int sx = (x2 > x1) ? 1 : -1;
    int sy = (y2 > y1) ? 1 : -1;
    int x = x1, y = y1;
 
    if (dx > dy) {
        int p = 2 * dy - dx;
        for (int i = 0; i <= dx; i++) {
            putpixel(x, y, WHITE);
            if (p >= 0) {
                y += sy;
                p -= 2 * dx;
            }
            x += sx;
            p += 2 * dy;
        }
    } else {
        int p = 2 * dx - dy;
        for (int i = 0; i <= dy; i++) {
            putpixel(x, y, WHITE);
            if (p >= 0) {
                x += sx;
                p -= 2 * dy;
            }
            y += sy;
            p += 2 * dx;
        }
    }
}
 
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
 
    int x1 = 100, y1 = 100, x2 = 350, y2 = 230;
    bresenhamLine(x1, y1, x2, y2);
 
    getch();
    closegraph();
    return 0;
}
