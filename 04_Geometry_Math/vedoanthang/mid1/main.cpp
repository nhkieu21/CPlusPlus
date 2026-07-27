#include<graphics.h>
#include<bits/stdc++.h>
int color;
using namespace std;

void Khoitaodohoa()
{
	int drive=0,mode;
	initgraph(&drive, &mode, " ");
}

void Mid_Line(int x1,int y1,int x2,int y2)
// 0<m<1
{
int x_max,y_max,x,y;
int dx=abs(x1-x2);
int dy=abs(y1-y2);
int p=dy-dx/2;
x=x1;y=y1;

putpixel(x,y,color);
while (x != x2)
{
if (p<0) p=p+dy;
else
{
y++;
p=p+dy-dx;
}
x++;
putpixel(x,y,color);
}
}

int main ()
{
	Khoitaodohoa();
	color=14;
	setcolor(color);
	Mid_Line(20,20,200,600);
	getch();
}

