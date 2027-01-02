#include <graphics.h>
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x1 = 150, y1 = 150;
    int x2 = 250, y2 = 150;
    int x3 = 200, y3 = 80;

    float angle = 45.0;
    float theta = angle * 3.14159 / 180.0;
    // Original triangle
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
    // Rotation
    int nx1 = x1 * cos(theta) - y1 * sin(theta);
    int ny1 = x1 * sin(theta) + y1 * cos(theta);

    int nx2 = x2 * cos(theta) - y2 * sin(theta);
    int ny2 = x2 * sin(theta) + y2 * cos(theta);

    int nx3 = x3 * cos(theta) - y3 * sin(theta);
    int ny3 = x3 * sin(theta) + y3 * cos(theta);

    // Rotated triangle
    line(nx1, ny1, nx2, ny2);
    line(nx2, ny2, nx3, ny3);
    line(nx3, ny3, nx1, ny1);

    getch();
    closegraph();

    return 0;
}
