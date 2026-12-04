#include<bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin>>s;
    int t;
    cin>>t;
    int ti = 0;
    int n = s.size();
    for(int i = 0; i<n/2; i++){
        if(s[i] != s[n-1-i]) ti++;
    }
    if(ti > t)
    {
        printf("NO");
    }
    else
    {
        printf("SI %d",t-ti);
    }
}
