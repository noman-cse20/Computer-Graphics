#include <graphics.h>
#include <conio.h>
 
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
 
    int x = 300, y = 200;   // coordinates of the point
 
    // Scan-convert the point by setting its pixel color
    putpixel(x, y, WHITE);
 
    outtextxy(x + 10, y - 10, (char*)"Point (300,200)");
 
    getch();
    closegraph();
    return 0;
}
