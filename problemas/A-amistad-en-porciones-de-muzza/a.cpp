#include<bits/stdc++.h>

using namespace std;

int main(){
    long long a, b;
    cin>>a>>b;

    if((a+b)%2!=0){
        printf("TRISTES\n");
    }
    else
    {
        printf("FELICES\n");

        long long s = abs(a-b)/2;
        if(a>b)
        {
            printf("L %d\n", s);
        }
        else if(b > a)
        {
            printf("J %d\n", s);
        }
        else
        {
            printf("N 0\n");
        }
    }
}
