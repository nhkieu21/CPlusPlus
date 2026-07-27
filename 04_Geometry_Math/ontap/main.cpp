#include <bits/stdc++.h>
#include <graphics.h>
#define Step 3;
using namespace std;

int mauvien=4;

struct Toado{
	int x,y;
};

void khoitaodohoa(){
	int gd=0,gm=0;
	initgraph(&gd,&gm,"");
}

void Vehinh(int x0, int y0)
{
	line(x0,y0,x0+300,y0);
	line(x0+300,y0,x0+200,y0+100);
	line(x0+200,y0+100,x0+100,y0+100);
	line(x0+100,y0+100,x0,y0);
}

void vehinh(int x0, int y0)
{
	rectangle(x0+100,y0-100,x0+200,y0+200);
	line(x0,y0,x0,y0+100);
	line(x0,y0+100,x0+100,y0+100);
	line(x0+200,y0+100,x0+300,y0+100);
	line(x0+300,y0+100,x0+300,y0);
}

long dientich (Toado A, Toado B, Toado C)
{
	return abs(B.x*A.y - A.x*B.y + C.x*B.y - B.x*C.y + A.x*C.y - C.x*A.y);
}

bool kt (Toado P, Toado A, Toado B, Toado C)
{
	return dientich(A,B,C)==dientich(P,B,C)+ dientich(P,A,B) + dientich(P,A,C);
	
}
void fill (Toado A)
{
	Toado B,C;
	int xmin,xmax,ymin,ymax;
	xmin=A.x;
	xmax=A.x+100;
	ymin=A.y;
	ymax=A.y+100;
	B.x=A.x;
	B.y=A.y+100;
	C.x=A.x+100;
	C.y=A.y+100;
	Toado P;
	for (P.x=xmin+1;P.x<=xmax-1;P.x++)
	{
		for (P.y=ymin+1;P.y<=ymax-1;P.y++)
		{
			if (kt(P,A,B,C))
				putpixel(P.x,P.y,10);
		}
	}
}

void fill1 (Toado A)
{
	Toado B,C;
	int xmin,xmax,ymin,ymax;
	xmin=A.x-100;
	xmax=A.x;
	ymin=A.y;
	ymax=A.y+100;
	B.x=A.x;
	B.y=A.y+100;
	C.x=A.x-100;
	C.y=A.y+100;
	Toado P;
	for (P.x=xmin+1;P.x<=xmax-1;P.x++)
	{
		for (P.y=ymin+1;P.y<=ymax-1;P.y++)
		{
			if (kt(P,A,B,C))
				putpixel(P.x,P.y,14);
		}
	}
}

main(){
	char ch;
	Toado A,K;
	A.x=50;A.y=150;
	K.x=350;K.y=150;
	khoitaodohoa();
	setcolor(mauvien);
	Vehinh(A.x,A.y);
	vehinh(A.x,A.y);
	fill(A);
	fill1(K);
	//getch();
	//int h=A.x+1,k=A.y+1;
	//Toloang(h,k,12);
	//fill(A);
	settextstyle(3,0,3);
	outtextxy(10,5,"Ha Minh Quan");
	//vehinh();Vehinh(A.x,A.y);
	//getch();
	//Toloang(A.x+325,A.y+150,mauvien);
	getch();
	setwritemode(XOR_PUT);
	do{
		ch=getch();
		switch(ch){
			case 75:
				Vehinh(A.x,A.y);
				A.x-=Step;
				Vehinh(A.x,A.y);
				break;
			case 77:
				Vehinh(A.x,A.y);
				A.x+=Step;
				Vehinh(A.x,A.y);
				break;
			case 72:
				Vehinh(A.x,A.y);
				A.y-=Step;
				Vehinh(A.x,A.y);
				break;
			case 80:
				Vehinh(A.x,A.y);
				A.y+=Step;
				Vehinh(A.x,A.y);
				break;
		}
	} while(ch!=27);
	getch();
}
