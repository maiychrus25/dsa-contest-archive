#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    deque<int> q;
    while(t--){
        string tt; cin >> tt;
        if(tt=="PUSHFRONT"){
            int x; cin >> x;
            q.push_front(x);
        }
        else if(tt=="PRINTFRONT"){
            if(q.empty()) cout << "NONE" << endl;
            else cout << q.front() << endl;
        }
        else if(tt=="POPFRONT"){
            if(!q.empty()) q.pop_front();
        }
        else if(tt=="PUSHBACK"){
            int x; cin >> x;
            q.push_back(x);
        }
        else if(tt=="PRINTBACK"){
            if(q.empty()) cout << "NONE" << endl;
            else cout << q.back() << endl;
        }
        else{
            if(!q.empty()) q.pop_back();
        }
    }
    return 0;
} 