#include<iostream>
#include<graphics.h>
#include<direct.h>
#include<math.h>
using namespace std;
int main()
{
    initwindow(640,480,"Direct equation");
    int X=getmaxx();
    int Y=getmaxy();
    rectangle(0,0,X,Y);
    line(0,Y/2,X,Y/2);
    line(X/2,0,X/2,Y);

    double x1,y1,x2,y2;
    cout<<"Enter 1st point"<<endl;
    cin>>x1>>y1;
    cout<<"Enter 2nd point"<<endl;
    cin>>x2>>y2;

    double dx,dy,m,b,y;
    dx=x2-x1;
    dy=y2-y1;
    m=dy/dx;
    b=y1-m*x1;
    y=y1;
    int xx,yy;

    if(m<1)
    {
        cout<<"for m<1"<<endl;
        while(x1<=x2)
        {
            xx=X/2+x1;
            yy=Y/2-y;
            putpixel(xx,yy,WHITE);
            x1=x1+1;
            y=m*x1+b;           // update y based on new x
            y=floor(y+0.5);     // round to nearest integer
        }
    }
    else
    {
        cout<<"for m>1"<<endl;
        while(y1<=y2)
        {
            xx=X/2+x1;
            yy=Y/2-y1;          // use y1 directly (it's the loop counter)
            putpixel(xx,yy,WHITE);
            y1=y1+1;            // step y
            x1=(y1-b)/m;        // compute x from y
            x1=floor(x1+0.5);   // round to nearest integer
        }
    }

    while(!kbhit())
    {
        delay(1000);
    }
    return 0;
}