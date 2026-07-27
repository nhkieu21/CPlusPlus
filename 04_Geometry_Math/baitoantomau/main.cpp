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

long dientich (toado A, toado B, toado C)
{
	return abs(B.x*A.y - A.x*B.y + C.x*B.y - B.x*C.y + A.x*C.y - C.x*A.y);
}

bool kt (toado P, toado A, toado B, toado C)
{
	return dientich(A,B,C)==dientich(P,B,C)+ dientich(P,A,B) + dientich(P,A,C);
	
}

void vetamgiac(toado A, toado B, toado C)
{
	line(A.x, A.y, B.x, B.y);
	line(C.x, C.y, B.x, B.y);
	line(A.x, A.y, C.x, C.y);
}
void fill (toado A, toado B, toado C, int color)
{
	int xmin,ymin,xmax,ymax;
	xmin=min(A.x,min(B.x,C.x));
	ymin=min(A.y,min(B.y,C.y));
	xmax=max(A.x,max(B.x,C.x));
	ymax=max(A.y,max(B.y,C.y));
	
	toado P;
	for (P.x=xmin;P.x<=xmax;P.x++)
	{
		for (P.y=ymin;P.y<=ymax;P.y++)
		{
			if (kt(P,A,B,C))
				putpixel(P.x,P.y,color);
		}
	}
}
int main ()
{
	khoitaodohoa();
	toado A,B,C;
	int color=14;
	A.x=50; A.y=70;
	B.x=300; B.y=100;
	C.x=160; C.y=200;
	vetamgiac(A,B,C);
	getch();
	fill(A,B,C,color);
	getch();
}
/*int main ()
{
	khoitaodohoa();
	cin>>n;
	for (i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	xmax=*max_element(x+1,x+1+n);
	xmin=*min_element(x+1,x+1+n);
	ymax=*max_element(y+1,y+1+n);
	ymin=*min_element(y+1,y+1+n);
	for (i=xmin;i<=xmax;i++)
	{
		for (j=ymin;j<=ymax;j++)
		{
			if ()
			{
				putpixel(x[i],y[j],14);
			}
		}
	}
}*/
