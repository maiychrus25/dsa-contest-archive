#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

string s;

void backTrack(int i, string tmp){
    if(i==s.length()){
        cout << tmp << '\n'; return;
    }
    if(isalpha(s[i])){
        backTrack(i+1, tmp + (char)toupper(s[i]));
        backTrack(i+1, tmp + (char)tolower(s[i]));
    }
    else backTrack(i+1, tmp + s[i]);
}

int main() {
    faster();
    cin >> s;
    backTrack(0, "");
    return 0;
}