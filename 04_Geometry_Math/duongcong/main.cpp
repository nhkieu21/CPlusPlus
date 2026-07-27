#include<conio.h>
#include<graphics.h>
struct ToaDo
{
    int x,y;
};
void Thietlapdohoa()
{
    int gd=0,gm;
    initgraph(&gd,&gm,"");
}
int round(float x)
{
    float n;
    n=x-(int)x;
    if (n>0.5) return (int(x)+1);
    else return x;
}
float tich(int n)
{
    int c;
    float f = 1.0;
    for (c=n; c>1; c--)f*=round(c);
    return(f);
}
float CLK(int L,int k)
{
    return(tich(L)/(tich(k)*tich(L-k)));
}
float BKL(int k,int L,float t,float nt)
{
    float s;
    s = nt;//C k n
    for(int i=1; i<=k; i++) s*=t; //t^k
    for (int i=1; i<=L-k; i++) s*=(1.0-t); //(1-t)^(L-k)
    return s;
}
void Pt(float &x,float &y,float t,float A[],int L,ToaDo diem[])
{
    int k;
    float s;
    x = y = 0;
    for (k=0; k<=L; k++)
    {
        s = BKL(k,L,t,A[k]);
        x+=(s*diem[k].x);
        y+=(s*diem[k].y);
    }
}
void VeBezier(ToaDo A[],int L,int SoDiem)
{
    float u, x,y;
    float p[20];
    for(int i=0; i<=L; i++) p[i]=CLK(L,i);
    for (int i=0; i<=SoDiem; i++)
    {
        u=(float)i/SoDiem;
        Pt(x,y,u,p,L,A);
        if(i==0) moveto(round(x),round(y));
        else lineto(round(x),round(y));
    }
}
main()
{
    ToaDo A[6];
    int L=5;
    A[0].x=50;
    A[0].y=75;
    A[1].x=120;
    A[1].y=100;
    A[2].x=150;
    A[2].y=180;
    A[3].x=220;
    A[3].y=300;
    A[4].x=290;
    A[4].y=150;
    A[5].x=400;
    A[5].y=80;
    Thietlapdohoa();
    for(int i=0; i<=L; i++) //Ve các diem kiem soát
        bar(round(A[i].x)-3,round(A[i].y)-3,round(A[i].x)+3,round(A[i].y)+3);
    setcolor(YELLOW);
    VeBezier(A,L,100);//Ve duong Bezier
    getch();
}

