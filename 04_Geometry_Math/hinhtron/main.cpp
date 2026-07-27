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


bool kt (toado O, toado A, int R)
{
	return R*R >= pow(A.x-O.x,2)+ pow(A.y-O.y,2);
	
}


void fill (toado O, int R, int color)
{
	int xmin,ymin,xmax,ymax;
	xmin=O.x-R;
	xmax=O.x+R;
	ymin=O.y-R;
	ymax=O.y+R;
	
	toado P;
	for (P.x=xmin;P.x<=xmax;P.x++)
	{
		for (P.y=ymin;P.y<=ymax;P.y++)
		{
			if (kt(O,P,R))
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
	int R=100;
	circle(O.x,O.y,R);
	getch();
	fill(O,R,color);
	getch();
}
