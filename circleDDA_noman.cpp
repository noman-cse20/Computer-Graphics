#include <graphics.h>
#include <iostream>
#include <cmath>
using namespace std;
void plotCirclePoints(int xc, int yc, int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}
void circleDDA(int xc, int yc, int r)
{
    float x = 0;
    float y = r;
    while (x <= y)
    {
        plotCirclePoints(xc, yc, round(x), round(y));

        x = x + 1;
        y = sqrt((float)(r * r) - (x * x));
    }
}
int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    // Circle parameters
    int xc = 320;
    int yc = 240;
    int r = 100;
    circleDDA(xc, yc, r);
    getch();
    closegraph();
    return 0;
}