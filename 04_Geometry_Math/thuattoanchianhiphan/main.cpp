#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct Toado2D
{
    int  x,y;
};
Toado2D Tren,Duoi,A,B;
void nhap()
{
    Tren.x=150;
    Tren.y=100;
    Duoi.x=400;
    Duoi.y=300;
    printf("\nA.x=");
    scanf("%d",&A.x);
    printf("\nA.y=");
    scanf("%d",&A.y);
    printf("\nB.x=");
    scanf("%d",&B.x);
    printf("\nB.y=");
    scanf("%d",&B.y);
}
void vehinh()
{
    rectangle(Tren.x,Tren.y,Duoi.x,Duoi.y);
    setwritemode(XOR_PUT);
    line(A.x,A.y,B.x,B.y);
    getch();
    line(A.x,A.y,B.x,B.y);
}
int  Ma( Toado2D P)
{
    int S=0;
    if (P.x<Tren.x)  S=S | 1;
    if (P.x>Duoi.x)  S=S | 2;
    if (P.y>Duoi.y)  S=S | 4;
    if (P.y<Tren.y)  S=S | 8;
    return S;
}
void trongngoai(Toado2D A,Toado2D B)
{
    Toado2D P,Q,M;
    P=A;
    Q=B;
    while (abs(P.x-Q.x)+abs(P.y-Q.y)> 2)
    {
        M.x=(P.x+ Q.x) / 2;
        M.y=(P.y+ Q.y) / 2;
        if (Ma(M)==0) P=M;
        else Q=M;
    }
    line(A.x,A.y,P.x,P.y);
}
void clip(Toado2D A,Toado2D B)
{
    Toado2D P,Q,M;
    if((Ma(A)==0)&&(Ma(B)==0)) line(A.x,A.y,B.x,B.y);
    else if((Ma(A)==0)&&(Ma(B)!=0)) trongngoai(A,B);
    else if((Ma(A)!=0)&&(Ma(B)==0)) trongngoai(B,A);
    else if ((Ma(A) & Ma(B))==0)
    {
        P=A;
        Q=B;
        M.x=(P.x+Q.x)/2;
        M.y=(P.y+Q.y)/2;
        while((Ma(M)!=0)&&((Ma(P)& Ma(Q))==0))
        {
            if (Ma(P)&Ma(M)!=0) P=M;
            else Q=M;
            M.x=(P.x+Q.x)/2;
            M.y=(P.y+Q.y)/2;
        }
        if (Ma(M)==0)
        {
            trongngoai(M,P);
            trongngoai(M,Q);
        }
    }
}
main()
{
    nhap();
    int driver = DETECT,mode;
    initgraph(&driver,&mode,"d:\\tc\\bgi");
    vehinh();
    clip(A,B);
    getch();
    closegraph();
}

