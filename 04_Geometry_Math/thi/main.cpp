#include <graphics.h>
#include <bits/stdc++.h>

void khoitaodohoa()
{
int gd=0,gm=0;
initgraph(&gd,&gm,"");
}

struct Toado
{
	int x,y;
	
};

long dientich(Toado A, Toado B, Toado C)
{
	return abs(B.x*A.y - A.x*B.y + C.x*B.y - B.x*C.y + A.x*C.y - C.x*A.y);
}
void Triangle(Toado A, Toado B, Toado C)
{
	line(A.x,A.y,B.x,B.y);
	line(C.x,C.y,B.x,B.y);
	line(A.x,A.y,C.x,C.y);
}

bool  CheckCircle(Toado O, Toado P, int R){
	return R*R >= pow(O.x-P.x,2) + pow(O.y-P.y,2);
	}

bool  Checktriangle(Toado P, Toado A, Toado B, Toado C)
{
	return dientich(A,B,C)==dientich(P,B,C)+ dientich(P,A,B) + dientich(P,A,C);
	
}


	
void Fill(Toado A, Toado B, Toado C, Toado Tren, Toado Duoi, Toado O, int R){
	Toado P;
	for (P.x=Tren.x; P.x<=Duoi.x; P.x++)
		for (P.y=Tren.y; P.y<=Duoi.y; P.y++){
			if (Checktriangle(P,A,B,C) && CheckCircle(O,P,R)) putpixel(P.x,P.y,12);
		}
}


int main ()
{	
	khoitaodohoa();	
	Toado A,B,C,Tren,Duoi,O;		
	int R=100;
	O.x=100; O.y=100;
	A.x=50; A.y=70;
	B.x=300; B.y=100;
	C.x=160; C.y=200;
	Tren.x=50; Tren.y=50;
	Duoi.x=200; Duoi.y=200;
	circle(O.x,O.y,R);
	Triangle(A,B,C);
	rectangle(Tren.x,Tren.y,Duoi.x,Duoi.y);
	getch();
	Fill(A,B,C,Tren,Duoi,O,R);
	getch();
}
