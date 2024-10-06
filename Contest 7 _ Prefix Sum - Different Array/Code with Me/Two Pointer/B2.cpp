#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    int i=0, j=0;
    while(i<n && j<m){
        if(a[i] < b[j]){
            while(a[i] < b[j]) i++;
        }
        else{
            cout << i << " "; j++;
        }
    }
    while(j < m){
        cout << n << " ";
        j++;
    }
    return 0;
} 

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n, m; cin >> n >> m;    
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    int i=0, j=0;
    while(i<n && j<m)
    {
        if(a[i] <  b[j]) i++;
        else
        {
            cout << i << " ";
            j++;
        }
    }
    while(j<m)
    {
        cout << n << " ";
        j++;
    }
}   
