#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k;
string s;

void Try(int i, string res){
    if(res.length()==k){
        cout << res << endl;
        return;
    }
    for(int j=i; j<s.length(); j++){
        Try(j, res + s[j]);
    }
}

int main(){
    cin >> n >> k >> s;
    sort(s.begin(), s.end());
    Try(0, "");
    return 0;  
}