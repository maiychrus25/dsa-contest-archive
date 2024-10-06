#include<bits/stdc++.h>
using namespace std;
long long i,n,j,res = 0,a,d = -1,dem[1000003];

int main (){
    cin>>n;
    for(i = 1; i<=n; i++)    
    {
        cin>>a;
        dem[a]++;
        d = max(d,a);
    }
    for(i = d; i >= 1; i--)    
    {
        res = 0;
        for(j = 0; j<=d; j = j + i)        
        {
            res = res + dem[j];
        }
        if(res >= 2)        {
            cout<<i;
            return 0;
        }
    }
}