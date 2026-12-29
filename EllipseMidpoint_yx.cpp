#include <bits/stdc++.h>
#include <graphics.h>

using namespace std;

void drawEllipse(int xc, int yc, int rx, int ry)
{
    int x = 0;
    int y = ry;

    float dx, dy;
    float d1, d2;

    // Initial decision parameter
    d1 = (ry * ry)
       - (rx * rx * ry)
       + (0.25 * rx * rx);

    dx = 2 * ry * ry * x;
    dy = 2 * rx * rx * y;

    // Plot initial points
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);

    // Region 1
    while (dx < dy)
    {
        x++;

        if (d1 < 0)
        {
            dx = dx + (2 * ry * ry);
            d1 = d1 + dx + (ry * ry);
        }
        else
        {
            y--;

            dx = dx + (2 * ry * ry);
            dy = dy - (2 * rx * rx);

            d1 = d1 + dx - dy + (ry * ry);
        }

        // Four symmetric points
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);
    }

    // Region 2 decision parameter
    d2 = (ry * ry * (x + 0.5) * (x + 0.5))
       + (rx * rx * (y - 1) * (y - 1))
       - (rx * rx * ry * ry);

    // Region 2
    while (y > 0)
    {
        y--;

        if (d2 > 0)
        {
            dy = dy - (2 * rx * rx);

            d2 = d2 - dy + (rx * rx);
        }
        else
        {
            x++;

            dx = dx + (2 * ry * ry);
            dy = dy - (2 * rx * rx);

            d2 = d2 + dx - dy + (rx * rx);
        }

        // Four symmetric points
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);
    }
}

int main()
{
    // Create graphics window
    initwindow(800, 600, "Midpoint Ellipse Algorithm");

    // Background
    setbkcolor(BLACK);
    cleardevice();

    // Center of ellipse
    int centerX = 400;
    int centerY = 300;

    // Changed axes
    // Horizontal radius = 100
    // Vertical radius = 200
    int radiusX = 100;
    int radiusY = 200;

    // Draw ellipse
    setcolor(WHITE);

    drawEllipse(centerX, centerY, radiusX, radiusY);

    // Keep output window open
    getch();

    closegraph();

    return 0;
}
