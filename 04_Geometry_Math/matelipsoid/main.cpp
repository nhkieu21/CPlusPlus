#include <conio.h>
#include <graphics.h>
#include "dohoa3d.h"

float v,vMin,vMax,dv,u,uMin,uMax,du;
float Rx,Ry,Rz;
float fx(float u,float v)
{
    return Rx*cos(u)*cos(v);
}
float fy(float u,float v)
{
    return Ry*sin(u)*cos(v);
}
float fz(float u,float v)
{
    return Rz*sin(v);
}
void DuongCongV()
{
    ToaDo3D P;
    v=vMin;
    while (v<=vMax)
    {
        u=uMin;
        P.x=fx(u,v);
        P.y=fy(u,v);
        P.z=fz(u,v);
        DiDen(P);
        while (u<=uMax)
        {
            P.x=fx(u,v);
            P.y=fy(u,v);
            P.z=fz(u,v);
            VeDen(P);
            u+=du;
        }
        v+=dv;
    }
}
void DuongCongU()
{
    ToaDo3D P;
    u=uMin;
    while (u<=uMax)
    {
        v=vMin;
        P.x=fx(u,v);
        P.y=fy(u,v);
        P.z=fz(u,v);
        DiDen(P);
        while (v<=vMax)
        {
            P.x=fx(u,v);
            P.y=fy(u,v);
            P.z=fz(u,v);
            VeDen(P);
            v+=dv;
        }
        u+=du;
    }
}
int main()
{
    theta=60;
    phi=20;
    R=100;
    D=2000;
    uMin=0;
    uMax=2*M_PI;
    du=0.2;
    vMin=-M_PI/2;
    vMax=M_PI/2;
    dv=0.2;
    Rx=10;Ry=10,Rz=10;
    ThietLapDoHoa();
    do
    {
        KhoiTaoPhepChieu();
        DuongCongU();
        DuongCongV();
        DieuKhienQuay();
    }
    while (ch!=27);
    closegraph();
}

