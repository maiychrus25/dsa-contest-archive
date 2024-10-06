#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

string s;

int palinCheck(string x){
    string tmp = x;
    reverse(tmp.begin(), tmp.end());
    return tmp==x;
}

void backTrack(int i, string ans){
    if(i==s.length()){
        cout << ans << '\n';
        return;
    }
    for(int j=i; j<s.length(); j++){
        string sub = s.substr(i, j-i+1);
        if(palinCheck(sub)){
            backTrack(j+1, ans + sub + " ");
        }
    }
}

int main() {
    faster();
    cin >> s;
    backTrack(0, "");
    return 0;
} 