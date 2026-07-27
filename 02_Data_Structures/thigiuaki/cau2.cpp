#include <iostream>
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
NODE *timkiem(int x)
{
	NODE *p;
	int found;
	found=0;
	p=pHead;
	while ((p!=NULL)&& (!found))
		{
			if (p->info==x)
			{found++; cout<<"tim thay="<<found;}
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


int main()
{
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
	}
	int c;

	NODE *P;
	int g;

	int t;
	cout<<"\n tim phan tu q co truong info can tim trong danh sach=";
	cin>>t;
	NODE *q;
	q=timkiem(t);






}

