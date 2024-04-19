#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int MaxCS(int n)
{
    int tmp = n%10;
    while(n)
    {
        int cur_tmp = n%10;
        if(cur_tmp>tmp) return 0;
        n/=10;
    }
    return 1;
}

int check(int n)
{
    if(!MaxCS(n)) return 0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}
int main() {
    int n; cin >> n;
    int d=0;
    for(int i=2; i<=n; i++)
    {
        if(check(i)) 
        {
            cout << i << " ";
            d++;
        }
    }
    cout << endl << d << endl;
}