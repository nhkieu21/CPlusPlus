#include<bits/stdc++.h>
#include<graphics.h>
#define Step 5;
using namespace std;

void khoitaodohoa()
{
int gd=0,gm=0;
initgraph(&gd,&gm,"");
}

void vehinh (int x0, int y0)
{
	rectangle(x0,y0,x0+50,y0+30);
}

intmain()
{
    char ch;
    khoitaodohoa();
    int x0=getmaxx()/2;
    int y0=getmaxy()/2;
    setwritemode(XOR_PUT);
    vehinh(x0,y0);
    do
    {
        ch=getch();
        switch(ch)
        {
        case 75: //phím <-
            vehinh(x0,y0);
            x0-=Step;
            vehinh(x0,y0);
            break;
        case 77: //phím ->
            vehinh(x0,y0);
            x0+=Step;
            vehinh(x0,y0);
            break;
        case 72: //phím len
            vehinh(x0,y0);
            y0-=Step;
            vehinh(x0,y0);
            break;
        case 80: //phím xuong
            vehinh(x0,y0);
            y0+=Step;
            vehinh(x0,y0);
            break;
        }
    }
    while(ch!=27);
    closegraph();
}

