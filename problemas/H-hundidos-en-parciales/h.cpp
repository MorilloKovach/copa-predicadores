#include<bits/stdc++.h>

using namespace std;
const int MAXN = 2e6;
bool NoEsPrimo[MAXN];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    NoEsPrimo[1] = true;
    for(int i = 4; i<MAXN; i+=2) NoEsPrimo[i] = true;
    for(int i = 3; i*i<MAXN; i+=2)
    {
        if(!NoEsPrimo[i])
        {
            for(int j = i*i; j<MAXN; j+=i)
            {
                NoEsPrimo[j] = true;
            }
        }
    }
    int N;
    cin>>N;
    for(int i = 0; i<N; i++)
    {
        int s;
        cin>>s;
        while(NoEsPrimo[s]) s++;
        cout<<s<<'\n';
    }
}
