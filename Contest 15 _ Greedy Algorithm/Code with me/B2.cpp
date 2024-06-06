#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

ll convertNumber(ll num, char c, char q){
    string s = to_string(num);
    for(char &t : s) if(t==c) t = q;
    return stoll(s);
}

int main(){
    faster();
    ll a, b; cin >> a >> b;
    ll minSum = convertNumber(a, '6', '5') + convertNumber(b, '6', '5');
    ll maxSum = convertNumber(a, '5', '6') + convertNumber(b, '5', '6');
    cout << maxSum << " " << minSum << endl;
    return 0;  
}