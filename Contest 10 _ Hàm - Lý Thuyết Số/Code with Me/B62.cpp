#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll f[100];

void fibo(){
    f[0]=0; f[1]=1;
    for(int i=2; i<=93; i++)
    {
        f[i]=f[i-1]+f[i-2];
    }
}

int main() 
{
    fibo();
    long long n; cin >> n;
    for(int i=0; i<=93; i++){
        if(f[i]==n) {
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}
