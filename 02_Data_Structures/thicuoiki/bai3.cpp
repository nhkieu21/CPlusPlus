#include<bits/stdc++.h>
using namespace std;

struct  Node
{
	int info;
	struct Node *next;
};
typedef struct Node NODE;
NODE *pHead, *pHead2;
void khoitao()
{
	pHead=NULL;

}

NODE *KhoitaoNODE(int x)
{
	NODE *p=new NODE;
	p->info=x;
	p->next=NULL;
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
NODE *timkiem(int x)
{
	NODE *p;
	int found;
	found=0;
	p=pHead;
	while ((p!=NULL)&& (!found))
		{
			if (p->info==x)
			{found=1; cout<<"tim thay="<<found<<"\n";}
			else {p=p->next;cout<<"tim thay="<<found<<"\n";break;}
		}
	return p;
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

int main()
{
	khoitao();
	int n,t;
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
	cout<<"\n nhap nut can them= ";
	cin>>c;
	NODE *p=KhoitaoNODE(c);
	themvaodau(p);
    for (NODE *p=pHead;p!=NULL;p=p->next)

	{
		cout<<p->info<<" ";
	}
	cout<<"\n nhap nut can tim= ";
	cin>>t;

	NODE *q;
	q=timkiem(t);
	delsauq(q);
    for (NODE *p=pHead;p!=NULL;p=p->next)

	{
		cout<<p->info<<" ";
	}
}
