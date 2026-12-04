#include<bits/stdc++.h>

using namespace std;

int main()
{
    //SOLUCION EN C++
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    string a,b;
    cin>>a>>b;
    if(b.size() > a.size()) swap(a,b);

    int t = b.size()-1;
    int n = a.size()-1;
    int carry = 0;
    while(t >= 0)
    {
        int ta = a[n] - '0';
        int tb = b[t] - '0';
        a[n] = ((ta + tb + carry)%10) + '0';
        carry = (ta+tb + carry)/10;
        n--; t--;
    }
    while(carry && n >= 0)
    {
        int ta = a[n] - '0';
        a[n] = ((ta + carry)%10) + '0';
        carry = (ta + carry)/10;
        n--;
    }
    if(carry) cout<<"1";
    for(int i = 0; i<a.size(); i++) cout<<a[i];
}
