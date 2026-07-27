//Danh sanh da lien ket
#include <iostream>
using namespace std;
struct  Node 
{     
	char info1;
	int info2;
	struct Node *next1, *next2;    
}; 
typedef struct Node NODE;
NODE *pHead1, *pHead2;
//Khoi tao NODE
NODE *khoitaonode(char c, int x)
	 {
  	    NODE *p=new NODE;
  	    p->info1=c;
  	    p->info2=x;
  	    p->next1=NULL;
  	    p->next2=NULL;
      }
void chen(NODE *p)
{
	NODE *q, *truoc;
	   	 q=pHead1;
  	 	 //if (q->info1>p->info1)  {pHead1=p;p->next1=q}
  	 	 //chen phan tu p theo next1
		 while((q!=NULL)&&(q->info1<p->info1))
		 	 {  
				truoc=q;
				q=q->next1;
		     }
		 if (q==pHead1)
		 	{
			 pHead1=p;
			 p->next1=q;
		 	 }
		 else
		 	 {
		    truoc->next1=p;
		 	p->next1=q;  
			 }	
		//chen phan tu p theo next2
		 q=pHead2;
	 		 while ((q!=NULL)&&(q->info2<p->info2))
		 	 {  
				truoc=q;
				q=q->next2;
		     }
		 if (q==pHead2)
		 	pHead2=p;
		 else
		    truoc->next2=p;
		 p->next2=q;  	
}       
void xuatds()
{
	for (NODE *p=pHead1;p!=NULL;p=p->next1)
		cout<<p->info1<<" ";
}
int main()
	{
	NODE *q, *p;
	char c; int x, n;  
	cout<<"nhap vao so phan tu= ";
	cin>>n;
	for(int i=1;i<=n;i++)
 	   {
 	   		cout<<"nhap vao truong info1 =";
 	   		cin>>c;
 	   		cout<<"nhap vao truong info2 =";
 	   		cin>>x;
			p=khoitaonode(c,x);
			chen(p);		
	   }
	cout<<"Phan tu p la: ";   
	cout<<p->info1<<" "<<p->info2;
	cout<<"DS: ";
	xuatds();	
	return 0;
  	}    
	 
	 	

