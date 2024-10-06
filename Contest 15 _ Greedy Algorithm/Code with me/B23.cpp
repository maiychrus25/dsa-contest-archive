#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
          
int main(){
    faster();           
    string s; cin >> s;
    vector<int> v;
    for(int i=0; i<s.size(); i++){
        if(s[i]=='1'){
           int j=i, d=0;
            while(j<s.size() && s[j]=='1'){
                d++; j++;
            }
            i=j; v.push_back(d);
        }
    }
    sort(v.begin(), v.end(), greater<int>());
    int ans = 0;
    for(int i=0; i<v.size(); i+=2) ans += v[i];
    cout << ans << endl;
    return 0;  
}