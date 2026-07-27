#include <iostream>
using namespace std;
struct  Node 
{     
	int info;
	struct Node *pre, *next;    
}; 
typedef struct Node NODE;
//NODE *pHead, *pHead2;
NODE *first, *last;
void khoitao()//Khoa tao ds lien ket
{
	first=NULL;
    last=NULL;
}
NODE *KhoitaoNODE(int x)//khoi tao nut
{
	NODE *p=new NODE;
	p->info=x;
	p->pre=NULL;
	p->next=NULL;
	return p;
}
void themvaodau(NODE *p)
{
	if (first==NULL)
		{
		first=p;
		last=p;
		}
	else
	{
		p->next=first;
		first->pre=p;
		first=p;
	}
		//p->next=pHead;
		//pHead=p;
}
NODE *timkiem(int x)
{
 NODE *q;
 int found=0;
 q=first;
 while ((q!=NULL)&&(!found))
 	   {
 	   	if(q->info==x)
			found=1;
		else		
			q=q->next;  
	   }
return q;	   
}
void chensauq(NODE *q, NODE *p)
{
	if (q==last)
	   {
	   q->next=p;
	   p->pre=q;
	   last=p;
 	   }
 	else
	   {
	   	NODE *r=q->next;
	   	p->next=q->next;
	   	q->next=p;
	   	p->pre=q;
	   	r->pre=p;
	   }   
}
void xuatds()
{
	//for (NODE *p=pHead;p!=NULL;p=p->next)
	 for (NODE *p=first;p!=NULL;p=p->next)
	{
		cout<<p->info<<" ";
	}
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
	xuatds();
	int k;
	cout<<"nhap vao truong info can tim:=";
	cin>>k;
	NODE *q=timkiem(k);
	//cout<<q->info;
	int c;
	cout<<"\n nhap vao tri can chen c=";
	cin>>c;
	NODE *s=KhoitaoNODE(c);
	chensauq(q,s);
	xuatds();
	//cout<<s->info;
return 0;
}

