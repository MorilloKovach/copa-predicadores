#include<bits/stdc++.h>

using namespace std;
const int MAXN = 110;
string D[MAXN];
int movX[] = {0,1,0,-1};
int movY[] = {1,0,-1,0};

void rellenar(int n, int m)
{
    int r,c,k;
    cin>>r>>c>>k;
    r--; c--;
    char o = D[r][c];
    queue<pair<int,int>>q;
    q.push({r,c});
    if(D[r][c] == k + '0') return;
    D[r][c] = k + '0';
    while(!q.empty())
    {
        auto [r1,c1] = q.front();
        q.pop();
        for(int i = 0; i<4; i++)
        {
            int nx = movX[i] + r1;
            int ny = movY[i] + c1;
            if(nx < 0 or ny < 0 or ny >= m or nx >= n) continue;
            if(D[nx][ny] != o) continue;
            q.push({nx,ny});
            D[nx][ny] = k + '0';

        }
    }
}

void linea(int n, int m)
{
    int r1,c1,r2,c2;
    cin>>r1>>c1>>r2>>c2;
    char k;
    cin>>k;
    r1--; c1--; r2--; c2--;
    if(r1==r2)
    {
        if(c1>c2)swap(c1,c2);
        for(int j = c1; j<=c2; j++)
        {
           D[r1][j] = k;
        }
    }
    else if(c1==c2)
    {
        if(r1 > r2) swap(r1,r2);
        for(int i = r1; i<=r2; i++)
        {
            D[i][c1] = k;
        }
    }
    else
    {
        D[r1][c1] = k;
        while(r1 != r2 && c1 != c2)
        {
            if(r1 < r2) r1++;
            if(c1 < c2) c1++;
            if(r1 > r2) r1--;
            if(c1 > c2) c1--;
            D[r1][c1] = k;
        }
    }
}

void rectangulo()
{
    int r1,c1,r2,c2,k;
    cin>>r1>>c1>>r2>>c2>>k;
    r1--;r2--;c1--;c2--;
    if(r1>r2) swap(r1,r2);
    if(c1>c2) swap(c1,c2);
    for(int i = r1; i<=r2; i++)
    {
        for(int j = c1; j<=c2; j++)
        {
            D[i][j] = k + '0';
        }
    }
}

void reemplazar(int n, int m)
{
    char a,b;
    cin>>a>>b;

    for(int i = 0; i<n; i++)
    {
        for(int j = 0; j<m; j++)
        {
            if(D[i][j] == a) D[i][j] = b;
        }
    }
}

void punto()
{
    int r,c,k;
    cin>>r>>c>>k;
    r--;c--;
    D[r][c] = k + '0';
}

void copiar(int n, int m)
{
    int r1,c1,r2,c2,r,c;
    cin>>r1>>c1>>r2>>c2>>r>>c;
    r1--;c1--;r2--;c2--;r--;c--;
    if(r1>r2) swap(r1,r2);
    if(c1>c2) swap(c1,c2);
    vector<string>cp;
    for(int i = r1; i<=r2; i++)
    {
        string aux;
        for(int j = c1; j<=c2; j++)
        {
            aux+=D[i][j];
        }
        cp.push_back(aux);
    }
    int n1 = cp.size();
    int m1 = cp[0].size();
    for(int i = r; i<r+n1; i++)
    {
        for(int j = c; j<m1+c; j++)
        {
            if(i >= n or j >= m) continue;
            D[i][j] = cp[i-r][j-c];
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n,m,k,q;
    cin>>n>>m>>k>>q;
    for(int i = 0; i<n; i++)
    {
        cin>>D[i];
    }
    while(q--)
    {
        string S;
        cin>>S;
        if(S=="RELLENAR") rellenar(n,m);
        if(S=="LINEA") linea(n,m);
        if(S=="RECTANGULO") rectangulo();
        if(S=="REEMPLAZAR")reemplazar(n,m);
        if(S=="COPIAR")copiar(n,m);
        if(S=="PUNTO")punto();
    }
    for(int i = 0; i<n; i++)
    {
        cout<<D[i]<<'\n';
    }
}

/*
4 5 3 2
12312
23123
31231
12312
COPIAR 1 1 2 3 2 2
COPIAR 4 5 3 1 3 3

12312
21233
32311
12312

3 - 4
1 - 5
32311
12312

32323
12312
*/
