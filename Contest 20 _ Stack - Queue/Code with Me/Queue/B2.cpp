#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    queue<int> q;
    while(t--){
        string tt; cin >> tt;
        if(tt=="PUSH"){
            int x; cin >> x;
            q.push(x);
        }
        else if(tt=="PRINTFRONT"){
            if(q.empty()) cout << "NONE\n";
            else cout << q.front() << endl;
        }
        else {
            if(!q.empty()) q.pop();
        }
    }
    return 0;
} 