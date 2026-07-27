#include<bits/stdc++.h>
using namespace std;
long long a[1000001];
long long tong(long long n)
{
    if (n==1) return a[1];
    else
    {
        return a[n]+tong(n-1);
    }
}
int main ()
{
    long long i,n;
    cin>>n;
    for (i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cout<<tong(n);
}
