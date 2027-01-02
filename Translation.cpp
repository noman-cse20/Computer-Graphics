#include <graphics.h>
#include <iostream>
using namespace std;
int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x1 = 150, y1 = 150;
    int x2 = 250, y2 = 150;
    int x3 = 200, y3 = 80;

    int Tx = 150, Ty = 100;
    // Original triangle
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);

    // Translated coordinates
    int nx1 = x1 + Tx;
    int ny1 = y1 + Ty;

    int nx2 = x2 + Tx;
    int ny2 = y2 + Ty;

    int nx3 = x3 + Tx;
    int ny3 = y3 + Ty;

    // Translated triangle
    line(nx1, ny1, nx2, ny2);
    line(nx2, ny2, nx3, ny3);
    line(nx3, ny3, nx1, ny1);

    getch();
    closegraph();

    return 0;
}
