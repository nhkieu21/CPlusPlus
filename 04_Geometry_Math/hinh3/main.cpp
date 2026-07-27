#include<bits/stdc++.h>
#include<graphics.h>

using namespace std;

void khoitaodohoa()
{
int gd=0,gm=0;
initgraph(&gd,&gm,"");
}

struct toado
{
	int x,y;
};


bool kt (toado O, toado A, int a, int b)
{
	return  pow(A.x-O.x,2)/(a*a)+ pow(A.y-O.y,2)/(b*b) <= 1;
	
}

bool kt1 (toado O, toado A, int R)
{
	return R*R >= pow(A.x-O.x,2)+ pow(A.y-O.y,2);
	
}

void fill (toado O, int a, int b,int R, int color)
{
	int xmin,ymin,xmax,ymax;
	xmin=O.x-a;
	xmax=O.x+a;
	ymin=O.y-b;
	ymax=O.y+b;
	
	toado P;
	for (P.x=xmin;P.x<=xmax;P.x++)
	{
		for (P.y=ymin;P.y<=ymax;P.y++)
		{
			if (kt(O,P,a,b) && !kt1(O,P,R))
				putpixel(P.x,P.y,color);
		}
	}
}
int main ()
{
	khoitaodohoa();
	toado A,O;
	int color=11;
	O.x=200; O.y=150;
	int a=150,b=100,R=70;
	ellipse(O.x,O.y,0,360,a,b);
	circle(O.x,O.y,R);
	getch();
	fill(O,a,b,R,color);
	getch();
}
