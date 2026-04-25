#include<iostream>
#include<graphics.h>
#include<direct.h>
#include<math.h>
using namespace std;
int main()
{
    initwindow(640, 480, "DDA");
    int X = getmaxx();
    int Y = getmaxy();
    rectangle(0, 0, X, Y);
    line(0, Y/2, X, Y/2);
    line(X/2, 0, X/2, Y);
    double x1, y1, x2, y2;
    cout << "Enter 1st point" << endl;
    cin >> x1 >> y1;
    cout << "Enter 2nd point" << endl;
    cin >> x2 >> y2;
    double dx, dy, m, yf, xf, x, y;
    dx = x2 - x1;
    dy = y2 - y1;
    m = dy / dx;
    int xx, yy;
    if (m < 1)
    {
        cout << "for m<1" << endl;
        yf = y1;
        while (x1 <= x2)
        {
            y = floor(yf + 0.5);
            xx = X / 2 + x1;
            yy = Y / 2 - y;
            putpixel(xx, yy, WHITE);
            x1 = x1 + 1;
            yf = yf + m;
        }
    }
    else
    {
        cout << "for m>1" << endl;
        xf = x1;
        while (y1 <= y2)
        {
            x = floor(xf + 0.5);
            xx = X / 2 + x;
            yy = Y / 2 - y1;
            putpixel(xx, yy, WHITE);
            y1 = y1 + 1;
            xf = xf + (1 / m);
        }
    }

    while (!kbhit())
    {
        delay(1000);
    }
    return 0;
}