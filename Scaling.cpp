#include <graphics.h>
#include <iostream>
using namespace std;
int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 100;
    int x3 = 150, y3 = 50;

    float Sx = 1.5;
    float Sy = 1.5;
    // Original triangle
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);

    // Scaling
    int nx1 = x1 * Sx;
    int ny1 = y1 * Sy;

    int nx2 = x2 * Sx;
    int ny2 = y2 * Sy;

    int nx3 = x3 * Sx;
    int ny3 = y3 * Sy;
    // Scaled triangle
    line(nx1, ny1, nx2, ny2);
    line(nx2, ny2, nx3, ny3);
    line(nx3, ny3, nx1, ny1);

    getch();
    closegraph();

    return 0;
}
