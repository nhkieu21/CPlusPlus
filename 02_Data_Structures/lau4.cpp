#include <iostream>
using namespace std;
struct  Node
{
	int info;
	struct Node *next;
};
typedef struct Node NODE;
NODE *pHead, *pHead2;
//NODE *p=new NODE;
//struct list
//{
//	NODE *pHead;
//	NODE *pTail;
//};
//typedef struct list LIST;
void khoitao()//Khoa tao ds lien ket
{
	pHead=NULL;
//	pTail
}
void khoitao2()//Khoa tao ds lien ket
{
	pHead2=NULL;
//	pTail=NULL;
}
NODE *KhoitaoNODE(int x)//khoi tao nut
{
	NODE *p=new NODE;
	p->info=x;
	p->next=NULL;
	return p;
}
NODE *timkiem(int x)
{
	NODE *p;
	int found;
	found=0;
	p=pHead;
	while ((p!=NULL)&& (!found))
		{
			if (p->info==x)
			{found=1; cout<<"tim thay="<<found;}
			else p=p->next;
		}
	return p;
}
void themvaodau(NODE *p)
{
	if (pHead==NULL)
		pHead=p;
	else
	{
		p->next=pHead;
		pHead=p;
	}

}
void themvaodau2(NODE *p)
{
	if (pHead2==NULL)
		pHead2=p;
	else
	{
		p->next=pHead2;
		pHead2=p;
	}

}
void themvaocuoi(NODE *p)
{
	NODE *q;
	if (pHead==NULL)
		pHead=p;
	else
	{
		q=pHead;
		while (q->next!=NULL)
			q=q->next;
		q->next=p;
	}
}
void themvaosauq(NODE *q, NODE *p)
{
	//NODE *q=new NODE;
	p->next=q->next;
	q->next	=p;
}
int dem()
{
	int count=0;
	NODE *p;
	p=pHead;
		while (p!=NULL)
	{
		count++;
		p=p->next;
	}
	return count;
}
void xuatds()
{
	for (NODE *p=pHead;p!=NULL;p=p->next)

	{
		cout<<p->info<<" ";
	}
}
void xuatds2()
{
	for (NODE *p1=pHead2;p1!=NULL;p1=p1->next)

	{
		cout<<p1->info<<" ";
	}
}
void del()
{
	NODE *p;
	p=pHead;
	pHead=pHead->next;
	delete(p);
}
void delsauq(NODE *q)
{
	NODE *p=q->next;
	if (p!=NULL)
	{
		q->next=p->next;
		delete(p);
	}
}
void chendssauq(NODE *q)
{
	NODE *p;
	p=pHead2;
	while(p->next!=NULL)
       p=p->next;
    //q->next=p->next;
    p->next=q->next;
    q->next=pHead2;
}
int main()
{
	//LIST L;
	khoitao();
	int n;
	cout<<"\n nhap so nut danh sach: ";
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		int x;
		cout<<"\n nhap vao tri x=";
		cin>>x;
		NODE *p=KhoitaoNODE(x);
		themvaodau(p);
		//cout<<p->info<<" ";
	}
	int c;
	//cout<<"\n nhap vao c=";
	//cin>>c;
	//NODE *p=KhoitaoNODE(c);
	//themvaocuoi(p);
	NODE *P;
	int g;
	//cout<<"\n nhap vao truong info cua phan tu can chen =";
	//cin>>g;
	//NODE *p=KhoitaoNODE(g);
	int t;
	cout<<"\n tim phan tu q co truong info can tim trong danh sach=";
	cin>>t;
	NODE *q;
	//NODE *q2;
	q=timkiem(t);
	//themvaosauq(q,p);
	cout<<"\n Danh sach: ";
	xuatds();
	//NODE *l=new NODE;
	//l=q->next;
	//cout<<"\naaaa"<<q->info;
	cout<<"\n so phan tu cua danh sach la:="<<dem()<<endl;
		//system("pause");
	//cout<<"\n Xoa phan tu dau ";
	//cout<<endl;
	//del();
	//xuatds();
	//cout<<"\n nhap phan tu q co truong info trong danh sach de xoa="<<endl;
	//cin>>t;
	//q=timkiem(t);
	//delsauq(q);
	//cout<<endl;
	//cout<<"\n DS sau khi xoa q la: ";
	//xuatds();
	//khoitao2();
	//cout<<endl;
	//cout<<"nhan so phan tu cua DS2=";
	//cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cout<<"nhap gia tri info=";
		cin>>x;
		NODE *q=KhoitaoNODE(x);
		themvaodau2(q);
	}
	cout<<"\n danh sach 2 la: " ;
	xuatds2();
	cout<<endl;
	cout<<"nhap phan tu q co truong info trong danh sach de de chen DS2="<<endl;
	cin>>t;
	q=timkiem(t);
	chendssauq(q);
	cout<<"\n Danh sach sau khi chen la:"  ;
 	xuatds();
	return 0;
}
