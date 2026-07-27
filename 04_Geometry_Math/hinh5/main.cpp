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

bool kt2 (toado P, toado A, toado B, toado C)
{
	return dientich(A,B,C)==dientich(P,B,C)+ dientich(P,A,B) + dientich(P,A,C);
	
}

void vetamgiac(toado A, toado B, toado C)
{
	line(A.x, A.y, B.x, B.y);
	line(C.x, C.y, B.x, B.y);
	line(A.x, A.y, C.x, C.y);
}

void fill (toado M, toado N, toado A, toado B, toado C)
{

	
	toado P;
	for (P.x=M.x;P.x<=N.x;P.x++)
	{
		for (P.y=N.y;P.y<=M.y;P.y++)
		{
			if (kt2(P,A,B,C))
				putpixel(P.x,P.y,11);
		}
	}
}
int main ()
{
	khoitaodohoa();
	toado A,B,C,M,N;
	int color=11;
	A.x=200; A.y=200;
	B.x=100; B.y=150;
	C.x=100; C.y=100;
	M.x=50; M.y=160;
	N.x=250; N.y=50;
	settextstyle(4,0,10);
	outtextxy(10,30,"kkk");
	vetamgiac(A,B,C);
	rectangle(M.x,M.y,N.x,N.y);
	getch();
	fill(M,N,A,B,C);
	getch();
}
