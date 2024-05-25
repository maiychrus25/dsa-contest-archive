#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
vector<int> v;

set<string> used;
string s, t;

string leftRotate(string s){
    string res = s;
    res[0] = s[3]; res[1] = s[0];
    res[3] = s[4]; res[4] = s[1];
    return res;
}

string rightRotate(string s){
    string res = s;
    res[1] = s[4]; res[2] = s[1];
    res[4] = s[5]; res[5] = s[2];
    return res;
}

int bfs(){
    queue<pair<string, int>> q;
    q.push({s, 0});
    used.insert(s);
    while(!q.empty()){
        auto it = q.front(); q.pop();
        string u = it.first;
        int len = it.second;
        if(u==t) return len;
        string t1 = leftRotate(u), t2 = rightRotate(u);
        if(!used.count(t1)){
            q.push({t1, len+1});
            used.insert(t1);
        }
        if(!used.count(t2)){
            q.push({t2, len+1});
            used.insert(t2);
        }
    }
    return -1;
}

string xuly(string s){
    string res = "";
    for(char c : s){
        if(c == ' ') continue;
        res += c;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    getline(cin, s);
    getline(cin, t);
    s = xuly(s);
    t = xuly(t);
    cout << bfs() << endl;
    return 0;
} 