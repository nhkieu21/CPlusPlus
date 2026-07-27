#include<iostream>
using namespace std;
struct node
{
    int info;
    struct node *next;
};
typedef struct node NODE;
NODE *sp;
void khoitao()
{
    sp = NULL;
}
NODE *khoitaonode(int x)
{
    NODE *p=new NODE ;
    p-> info = x;
    p-> next = NULL;
    return p;
}
void them(NODE *p)
{
    p-> next= sp ;
    sp = p;
}

void xoa(NODE *p)
{
    p=sp;
    int info=p->info;
    sp=p->next;
    delete p;
}

main()
{
    khoitao;
    int x, i, n;
    cout << "nhap vao n =";
    cin >> n;
    for(i=1; i<=n; i++)
    {
        cout << "nhap x= ";
        cin >> x;
        NODE *p = khoitaonode(x);
        them(p);

    }

    NODE *q;
    for(q=sp; q!=NULL; q=q-> next) //NODE *q=sp-> next;
        cout << q-> info << " ";
    cout<<"\n";

    NODE *p = khoitaonode(x);
    NODE *t=p;
    xoa(t);
    for(q=sp; q!=NULL; q=q-> next) //NODE *q=sp-> next;
        cout << q-> info << " ";
}
