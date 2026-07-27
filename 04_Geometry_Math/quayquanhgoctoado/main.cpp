#include<conio.h>
#include<math.h>
#include<graphics.h>
#define PI 3.1416
struct ToaDo
{
    float x,y;
};
int A,B;
float k;
int round(float x)
{
    if (x>0) return int (x+0.5);
    else return int (x-0.5);
}
void thietlapdohoa()
{
    int mh=0,mode=0;
    initgraph(&mh,&mode,"");
}
void vetruc()
{

    line(0,B,2*A,B);
    line(A,0,A,2*A);
}
void vehinh(ToaDo p1,ToaDo p2,ToaDo p3)
{

    line(A+round(p1.x*k),B-round(p1.y*k),A+round(p2.x*k),B-round(p2.y*k));
    line(A+round(p2.x*k),B-round(p2.y*k),A+round(p3.x*k),B-round(p3.y*k));
    line(A+round(p3.x*k),B-round(p3.y*k),A+round(p1.x*k),B-round(p1.y*k));
}
void QuayDiem(ToaDo p,float alpha,ToaDo &pmoi)
{
    pmoi.x=p.x*cos(alpha)-p.y*sin(alpha);
    pmoi.y=p.x*sin(alpha)+p.y*cos(alpha);
}
void QuayHinh(ToaDo p1,ToaDo p2,ToaDo p3,float alpha,ToaDo &p1moi,ToaDo &p2moi,ToaDo &p3moi)
{
    QuayDiem(p1,alpha,p1moi);
    QuayDiem(p2,alpha,p2moi);
    QuayDiem(p3,alpha,p3moi);
}
int main()
{
    float goc,alpha;
    char ch;
    //int A,B;
    //float k;
    ToaDo p,pp,ppp,p1,p2,p3;
    thietlapdohoa();
    k=getmaxy()/30;
    A=getmaxx()/2;
    B=getmaxy()/2;
    vetruc();
    p.x=5;
    p.y=3;
    pp.x=2;
    pp.y=6;
    ppp.x=6;
    ppp.y=-4;
    p1=p;
    p2=pp;
    p3=ppp;
    goc=PI/180;
    alpha=0;
    setwritemode(XOR_PUT);
    vehinh(p1,p2,p3);
    do
    {
        ch=getch();
        switch(ch)
        {
        case 75:
            //phím <-
            vehinh(p1,p2,p3);
            alpha=alpha+goc;
            QuayHinh(p,pp,ppp,alpha,p1,p2,p3);
            vehinh(p1,p2,p3);
            break;
        case 77://phím ->
            vehinh(p1,p2,p3);
            alpha=alpha-goc;
            QuayHinh(p,pp,ppp,alpha,p1,p2,p3);
            vehinh(p1,p2,p3);
            break;
        }
    }
    while(ch!=27);
    closegraph();
}

