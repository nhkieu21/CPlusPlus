#include<bits/stdc++.h>
using namespace std;
void Bubble_Sort(int n, int A[])
{

    for (int i=0;i<n-1;i++)
    {
        for (int j=0;j<n-1-i;j++)
        {
            if (A[j]>A[j+1])
            {
                swap(A[j],A[j+1]);
            }
        }
    }
}

int main ()
{
    int n,A[100001];
    cin>>n;
    for (int i=0;i<n;i++)
    {
        cin>>A[i];
    }
    Bubble_Sort(n,A);
    for (int i=0;i<n;i++)
    {
        cout<<A[i]<<" ";
    }
}
