


#include<bits/stdc++.h>
using namespace std;
double dequy(long long n)
{
    if (n==1) return 1;
    else return 1.0/n+dequy(n-1);
}
int main()
{
    long long n;
    cin>>n;
    cout<<dequy(n);
}
