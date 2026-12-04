#include<bits/stdc++.h>

using namespace std;

int main()
{
    long long n;
    int s=0;
    int p=0;
    int t = 0;
    cin>>n;
    while(n>1)
    {
        t++;
        if(n%2==0)
        {
            s++;
            n/=2;
        }
        else
        {
            p++;
            n = n*3 + 1;
        }
    }
    cout<<s<<" "<<p<<" "<<t;
}
