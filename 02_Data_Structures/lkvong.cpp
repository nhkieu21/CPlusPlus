#include <bits/stdc++.h>
using namespace std;

struct node
{
    int info;
    struct node *next;
};

typedef struct node NODE;
NODE *first;

void khoitao()
{
    first=NULL;
}

NODE *khoitaonode (int x)
{
    NODE *p=new NODE ;
    p->info=x;
    p->next=NULL;
    return p;
}

void chensau(NODE *p)
{
    if (first==NULL)
    {
        first=p;
        first->next=first;
    }
    else
    {
        NODE *q=first;
        while (q->next!=first)
        {
            q=q->next;
        }
        q->next=p;
        p->next=first;
    }
}

void chendau(NODE *p)
{
    if (first==NULL)
    {
        first=p;
        first->next=first;
    }
    else
    {
        NODE *q=first;
        while (q->next!=first)
        {
            q=q->next;
        }
        p->next=first;
        first=p;
        q->next=first;
    }
}

NODE *timkiem (int x)
{
    NODE *q;
    int found=0;
    q=first;
    while ((q!=NULL) && (!found))
    {
        if (q->info==x)
        {
            found=1;
        }
        else
        {
            q=q->next;
        }
    }
    return q;
}

void xoasauq(NODE *q)
{
    NODE *r, *p;
    p=q->next;
    if (p!=first)
    {
        q->next=p->next;
    }
    else
    {
        q->next=p->next;
        first=p->next;
    }
    delete(p);
}

void xuatds()
{
    NODE *q;
    for (q=first;q->next!=first;q=q->next)
    {
        cout<<q->info<<" ";
    }
    cout<<q->info<<" ";

}

int main ()
{
    khoitao();
    NODE *k;
    int n,x,s,c;
    cout<<"Nhap so phan tu DS= ";
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        cout<<"Nhap vao truong info cua phan tu "<<i<<"=";
        cin>>x;
        NODE *p=khoitaonode(x);
        chendau(p);
    }
    xuatds();
    cout<<"Nhap vao info cua phan tu q can xoa ";
    cin>>s;
    NODE *q=timkiem(s);
    cout<<"DS da xoa phan tu sau q ";
    xoasauq(q);
    xuatds();
    return 0;
}
