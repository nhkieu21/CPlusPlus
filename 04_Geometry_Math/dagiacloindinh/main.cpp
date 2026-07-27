#include<graphics.h>
#include<iostream>
#include<conio.h>
#include<math.h>
#define max 100
using namespace std;
struct Toado{
	long x,y;
};
int color=150;
Toado P[max];
int n;

long dientich(Toado a,Toado b,Toado c){
	return labs(b.x*a.y - a.x*b.y + c.x*b.y - b.x*c.y + a.x*c.y - c.x*a.y);
} 
 long dientichdagiac(){
 	long s=0;
 	for(int i=2;i<n;i++)
 	s+= dientich(P[1],P[i],P[i+1]);
 	
	 return s;
 }
 int Ktra(Toado A){
 	long DT = dientichdagiac();
 	long s=0;
 	for(int i=1; i<=n; i++){
 		int j;
 		if(i==n) j=1; else j=i+1;
 		s+= dientich(A,P[i],P[j]);
	 }
	 return (s==DT);
 }
 void Fill(int color)
 {
 	int xmax,xmin,ymax,ymin;
 	xmax=P[1].x; xmin=P[1].x;
 	ymax=P[1].y; ymin=P[1].y;
 	for(int i=2;i<=n;i++){
 		if(P[i].x > xmax) xmax= P[i].x;
 		if(P[i].x < xmin) xmin= P[i].x;
 		if(P[i].y > ymax) ymax= P[i].y;
 		if(P[i].x < xmin) xmin= P[i].y;
	 }
	 Toado P;
	 for(P.x=xmin;P.x<=xmax;P.x++)
	 for(P.y=ymin;P.y<=ymax;P.y++)
	 if(Ktra(P)) putpixel(P.x,P.y,color);
 }
 void Nhap(){
 	cout<<"Nhap so dinh cua da giac loi: "; cin>>n;
 	cout<<"Nhap Toa Do Cac Dinh: ";
 	for(int i=1;i<=n;i++){
 		cout<<endl<<"P["<<i<<"].x = ";
 		cin>>P[i].x;
 		cout<<endl<<"P["<<i<<"].y = ";
 		cin>>P[i].y;
	 }
 }
 main(){
 	Nhap();
 	int gd=0,gm;
 	initgraph(&gd,&gm,"");
 	Fill(color);
 	getch();
 	
}
