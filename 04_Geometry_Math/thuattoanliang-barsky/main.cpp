#include <conio.h>
#include <graphics.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0
struct ToaDo2D
{
    int  x,y;
};
int Round(float x)
{
    if(x>0) return int (x+0.5);
    else return int (x-0.5);
}
int cliptest(float p,float q,float &u1,float &u2)
{
    float r;
    int clip = TRUE;
    if (p< 0)
    {
        r = q / p;
        if (r > u2)  clip = FALSE;
        else if (r > u1) u1 = r;
    }
    else if ( p > 0)
    {
        r = q / p;
        if (r < u1) clip = FALSE;
        else if (r < u2) u2 = r;
    }
    else if (q < 0) clip = FALSE;
    return clip;
}
void clip(ToaDo2D A,ToaDo2D B,ToaDo2D Tren, ToaDo2D Duoi)
{
    float u1 = 0, u2 = 1, dx, dy;
    dx = B.x -A.x;
    if (cliptest(-dx, A.x -Tren.x, u1, u2))if (cliptest(dx, Duoi.x-A.x, u1, u2))
        {
            dy = B.y -A.y;
            if (cliptest(-dy,A.y -Tren.y, u1, u2))if (cliptest(dy, Duoi.y -A.y, u1, u2))
                {
                    if (u2 < 1)
                    {
                        B.x = A.x + Round(u2*dx);
                        B.y = A.y + Round(u2*dy);
                    }
                    if (u1 > 0)
                    {
                        A.x += Round(u1*dx);
                        A.y += Round(u1*dy);
                    }
                    line(A.x, A.y, B.x, B.y);
                }
        }
}
void khoitaodohoa()
{
    int gd = 0, gm;
    initgraph(&gd, &gm,"D:\\TC\\BGI");
}
main()
{
    khoitaodohoa();
    ToaDo2D Tren,Duoi,A,B;
    Tren.x=150;
    Tren.y=100;
    Duoi.x=400;
    Duoi.y=300;
    rectangle(Tren.x,Tren.y,Duoi.x,Duoi.y);
    setwritemode(XOR_PUT);
    A.x = 10;
    A.y = 10;
    B.x = 450;
    B.y = 400;
    line(A.x,A.y,B.x,B.y);//Ve AB
    getch();
	line(A.x,A.y,B.x,B.y);//Xóa AB
    clip(A,B,Tren,Duoi);//Ve doan xén
    getch();
    //closegraph();
}

