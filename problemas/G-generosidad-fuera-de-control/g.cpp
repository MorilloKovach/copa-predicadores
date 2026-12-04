#include<bits/stdc++.h>
using namespace std;
const int MAXN = 4e5+100;
vector<int>g[MAXN];
long long dif[MAXN];

int main()
{
    long long X, N;
    cin>>X>>N;
    for(int i = 0; i<MAXN; i++)
    {
        dif[i] = 0;
    }
    for(int i = 0; i<N; i++)
    {
        int P, H1,H2;
        cin>>P>>H1>>H2;

        g[P].push_back(H1);
        g[P].push_back(H2);
    }
    queue<int>q;
    q.push(1);
    dif[1] = X;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        long long s = dif[u];
        if(g[u].size() > 0) dif[u] = 0;
        for(int v: g[u])
        {
            dif[v] = s/2;
            q.push(v);
        }
    }
    long long maxHer = 0;
    long long miniHer = 2e18;
    for(int i = 0; i<=N*2+1; i++)
    {
        if(dif[i] == 0) continue;
        miniHer = min(miniHer, 1LL*dif[i]);
        maxHer = max(maxHer, 1LL*dif[i]);
    }
    if(miniHer != maxHer)
    {
        cout<<"SI "<<maxHer;
    }
    else
    {
        cout<<"NO "<<maxHer;
    }
}
