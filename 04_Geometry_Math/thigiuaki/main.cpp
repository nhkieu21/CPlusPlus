#include <bits/stdc++.h>
#include <graphics.h>
#define Step 3;
using namespace std;

int mauvien=10;

struct Toado{
	int x,y;
};

void khoitaodohoa(){
	int gd=0,gm=0;
	initgraph(&gd,&gm,"");
}

void Toloang(int x,int y,int color){
	stack<Toado> S;
	Toado P;
	P.x = x;
	P.y = y;
	S.push(P);
	while(!S.empty()){
		P = S.top();
		S.pop();
		if (getpixel(P.x,P.y)!= mauvien && getpixel(P.x,P.y)!= color){
			putpixel(P.x,P.y,color);
			Toado P1,P2,P3,P4;P1.x = P.x+1;
			P1.y = P.y;
			S.push(P1);
			P2.x = P.x-1;
			P2.y = P.y;
			S.push(P2);
			P3.x = P.x;
			P3.y = P.y+1;
			S.push(P3);
			P4.x = P.x; 
			P4.y = P.y-1;
			S.push(P4);
		}
	}
}

void Vehinh(int x0,int y0){
	setcolor(mauvien);
	line(x0-100,y0+100,x0+200,y0+100);
	line(x0+200,y0+100,x0+100,y0+200);
	line(x0+100,y0+200,x0,y0+200);
	line(x0,y0+200,x0-100,y0+100);
}

void vehinh(){
	Toado A;
	A.x=100;A.y=100;
	setcolor(mauvien);
	line(A.x,A.y,A.x+100,A.y);
	line(A.x+100,A.y,A.x+100,A.y+200);
	line(A.x+100,A.y+200,A.x,A.y+200);
	line(A.x,A.y+200,A.x,A.y);
}

main(){
	char ch;
	Toado A;
	A.x=100;A.y=100;
	khoitaodohoa();
	settextstyle(3,0,5);
	outtextxy(10,10,"Nguyen Thi Nhu Kieu");
	vehinh();Vehinh(A.x,A.y);
	getch();
	Toloang(A.x+50,A.y+150,mauvien);
	Toloang(A.x-25,A.y+150,mauvien);
	Toloang(A.x+125,A.y+150,mauvien);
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
