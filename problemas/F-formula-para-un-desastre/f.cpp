#include<bits/stdc++.h>

using namespace std;

int main()
{
    stack<char>st;
    string s;
    cin>>s;
    int par = 0;
    for(int i = 0; i<s.size(); i++)
    {
        if(!st.empty() && s[i] == st.top())
        {
            st.pop();
            par++;
        }
        else
        {
            st.push(s[i]);
        }
    }
    if(st.empty()) printf("VACIO\n%d", par);
    else
    {
        string resp;
        while(!st.empty())
        {
            resp+=st.top();
            st.pop();
        }
        reverse(resp.begin(), resp.end());
        cout<<resp<<'\n';
        cout<<par;
    }
}
