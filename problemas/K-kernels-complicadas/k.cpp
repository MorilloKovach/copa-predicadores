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
        vector<long long>divs;
        divs.push_back(c);
        for(long long j = 2; j*j<=c; j++)
        {
            if(c%j==0)
            {
                divs.push_back(j);
                if(c%(c/j)==0 && (c/j) != j)
                {
                    divs.push_back(c/j);
                }
            }
        }
        vector<long long>divPrimos;
        //Averiguo cuales son primos
        for(auto &u: divs)
        {
            bool esPrimo = true;
            for(long long j = 2; j*j<=u; j++)
            {
                if(u%j==0)
                {
                    esPrimo = false;
                    break;
                }
            }
            if(esPrimo) divPrimos.push_back(u);
        }

        for(auto &u: divPrimos)
        {
            while(c%u==0)
            {
                mp[u]++;
                c/=u;
            }
        }
    }
    int ans = 1;
    for(auto [u,v]: mp)
    {
        ans = (1LL * ans * (v+1))%MOD;
    }
    cout<<ans<<'\n';
}
