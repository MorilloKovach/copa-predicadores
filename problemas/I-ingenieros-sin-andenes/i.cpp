#include<bits/stdc++.h>

using namespace std;

int main(){
    int N;
    cin>>N;
    vector<pair<int,int>>v(N);

    for(int i = 0; i<N; i++)
    {
        int l,r;
        cin>>l>>r;
        v[i] = {l,r};
    }

    sort(v.begin(),v.end());

    priority_queue<int>pq;
    int maxi = 0;

    for(int i = 0; i<N; i++)
    {
        pq.push(-v[i].second);
        while(!pq.empty() && v[i].first >= -pq.top())
        {
            pq.pop();
        }
        maxi = max(maxi, (int)pq.size());
    }
    cout<<maxi<<'\n';
}
