#include<conio.h>
#include<graphics.h>
#include<iostream>
#include <math.h>
using namespace std;
struct toado
{
    int x,y;
};
toado A[100];
int n,mauvien = 4;
void Nhap()
{
/*    cout<<"Nhap vao so dinh cua da giac:";
    cin>>n;
    for (int i=0; i<n; ++i)
    {
        cout<<"\nA["<<i+1<<"].x=";
        cin>>A[i].x;
        cout<<"\nA["<<i+1<<"].y=";
        cin>>A[i].y;
    }*/
    n=4;
    A[1].x=20;

A[1].y=40;

A[2].x=20;

A[2].y=100;

A[3].x=50;

A[3].y=40;

A[4].x=50;

A[4].y=150;
}
void Vedagiac(toado A[],int n,int color)
{
    int i,j;
    setcolor(color);
    for(i=0; i<n; ++i)
    {
        if (i==n-1) j=0;
        else  j=i+1;
        line(A[i].x,A[i].y,A[j].x,A[j].y);
    }
}
void Toloang(int x,int y,int color)
{
    if (getpixel(x,y)!= mauvien && getpixel(x,y)!= color)
    {
        putpixel(x,y,color);
        Toloang(x+1,y,color);
        Toloang(x-1,y,color) ;
        Toloang(x,y+1,color);
        Toloang(x,y-1,color);
    }
}

int main()
{
    Nhap();
    int gd= 0, gm;
    initgraph(&gd,&gm,"");
    Vedagiac(A,n,mauvien);
    getch();
    Toloang(10,10,14);
    getch();
}

