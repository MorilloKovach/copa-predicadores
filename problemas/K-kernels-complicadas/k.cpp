#include<bits/stdc++.h>

using namespace std;

const int MOD = 1e9+7;

int main()
{
    int N;
    cin>>N;
    map<long long,int>mp;
    for(int i = 0; i<N; i++)
    {
        long long c;
        cin>>c;
        if(c==1) continue;
        for(long long j = 2; j*j<=c; j++)
        {
            while(c%j==0)
            {
                c/=j;
                mp[j]++;
            }
        }
        if(c > 1) mp[c]++;
    }
    int ans = 1;
    for(auto [u,v]: mp)
    {
        ans = (1LL * ans * (v+1))%MOD;
    }
    cout<<ans<<'\n';
}
