#include<bits/stdc++.h>
using namespace std;

typedef struct Node
{
    int data;
    Node* left;
    Node* right;
} node_t;



void Free( node_t* root )
{
    if ( root == NULL )
        return;

    Free( root->left );
    Free( root->right );
    free( root );
}

int LeftOf( const int value, const node_t* root )
{

    return value <= root->data;
}

int RightOf( const int value, const node_t* root )
{
    return value > root->data;
}

node_t* Insert( node_t* root, const int value )
{
    if ( root == NULL )
    {
        node_t* node = (node_t*)malloc( sizeof( node_t ) );
        node->left = NULL;
        node->right = NULL;
        node->data = value;
        return node;
    }
    if ( LeftOf( value, root ) )
        root->left = Insert( root->left, value );
    else if ( RightOf( value, root ) )
        root->right = Insert( root->right, value );
    return root;
}



int LeftMostValue( const node_t* root )
{
    while ( root->left != NULL )
        root = root->left;
    return root->data;
}



int dem=0,a[10001];
void kt(node_t* root)
{
    if(root != NULL)
    {
        dem++;
        a[dem]=root->data;

        kt(root->left);
        kt(root->right);
    }

}


int main()
{
    int n,t,i;
    cin>>n;
    node_t* root = NULL;
    for (i=1;i<=n;i++)
    {
        cin>>t;
        root=Insert(root,t);
    }
    kt(root);
    sort(a+1,a+1+dem,greater<int>());
    for (int i=1;i<=dem;i++)
    {
        cout<<a[i]<<" ";
    }
    Free( root );
    root = NULL;
    return 0;
}
