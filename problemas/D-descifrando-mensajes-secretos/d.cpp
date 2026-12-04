#include<bits/stdc++.h>

using namespace std;
string s;
string alpha;

int RetornarPos(char let)
{
    for(int i = 0; i<alpha.size(); i++)
    {
        if(let == alpha[i]) return i;
    }
    return -1;
}

int main()
{
    getline(cin,s);
    cin>>alpha;
    int d = 0;
    for(int i = 0; i<s.size(); i++)
    {
        int pos = RetornarPos(s[i]);
        d++;
        if(s[i] == ' ') d = 0;
        if(pos == -1)
        {
            cout<<s[i];
        }
        else
        {
            int z = d + pos;
            z%=alpha.size();
            cout<<alpha[z];
        }
    }
}
