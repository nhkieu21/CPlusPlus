#include <math.h>
#include <graphics.h>
#define Step 3;

void Thietlapdohoa(){
	int gd=0,gm;
	initgraph(&gd,&gm,"");
}

void vehinh(int x0,int y0){
	line(x0,y0,x0+50,y0+50);
	line(x0+50,y0+50,x0+50,y0+100);
	line(x0+50,y0+100,x0+100,y0+150);
	line(x0+100,y0+150,x0+100,y0+200);
	line(x0+100,y0+200,x0+50,y0+200);
	line(x0+50,y0+200,x0+50,y0+250);
	line(x0+50,y0+250,x0+100,y0+300);
	line(x0+100,y0+300,x0-100,y0+300);
	line(x0-100,y0+300,x0-50,y0+250);
	line(x0-50,y0+250,x0-50,y0+200);
	line(x0-50,y0+200,x0-100,y0+200);
	line(x0-100,y0+200,x0-100,y0+150);
	line(x0-100,y0+150,x0-50,y0+100);
	line(x0-50,y0+100,x0-50,y0+50);
	line(x0-50,y0+50,x0,y0);
}

main(){
	char ch;
	Thietlapdohoa();
	int x0=getmaxx()/2;
	int y0=getmaxy()/2;
	setwritemode(XOR_PUT);
	vehinh(x0,y0);
	do{
		ch=getch();
		switch(ch){
			case 75: //phím
				vehinh(x0,y0);
				x0-=Step;
				vehinh(x0,y0);
				break;
			case 77: //phím
				vehinh(x0,y0);
				x0+=Step;
				vehinh(x0,y0);
				break;
			case 72: //phím
				vehinh(x0,y0);
				y0-=Step;
				vehinh(x0,y0);
				break;
			case 80: //phím
				vehinh(x0,y0);
				y0+=Step;
				vehinh(x0,y0);
				break;
		}
	} while(ch!=27);
	closegraph();
}
