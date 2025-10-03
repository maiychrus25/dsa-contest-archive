#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n;
string s;
char x[15];
string key[15];

void init(){
    key[2] = "abc"; key[3] = "def"; key[4] = "ghi", key[5] = "jkl";
    key[6] = "mno"; key[7] = "pqrs"; key[8] = "tuv"; key[9] = "wxyz";
}

void Try(int i){
    int num = s[i] - '0';
    for(char c : key[num]){
        x[i] = c;
        if(i==n){
            for(int u=1; u<=n; u++){
                cout << x[u];
            }
            cout << " ";
        }
        else if(i<n) Try(i+1);
    }
}

int main(){
    init();
    cin >> s;
    n = s.length();
    s = "0" + s;
    sort(s.begin(), s.end());
    Try(1);
    return 0;  
}
// cach 2
#include <bits/stdc++.h>
using namespace std;

string res[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
string t;
int idx = 0, n;

void backTrack(int i, int len, string ans){
    if(i==n+1){
        cout << ans << " ";
    }
    for(int j=0; j<res[len].size(); j++){
        ans += res[len][j];
        backTrack(i+1, t[++idx]-'0', ans);
        ans.pop_back();
    }
    --idx;
}

int main() {     
    cin >> t;
    n = t.length();
    sort(t.begin(), t.end());
    backTrack(1, t[idx]-'0', "");
    return 0;
}

// cach 3: 03/10/2025
#include <bits/stdc++.h>
using namespace std;

string s;
map <int, string> ans = {{0, ""}, {1, ""}, {2, "abc"}, {3, "def"}, {4, "ghi"}, {5, "jkl"}, {6, "mno"}, {7, "pqrs"}, {8, "tuv"}, {9, "wxyz"}};

void Try(int i, string t) {
    if (i >= (int) s.size()) {
        cout << t << "\n";
        return;
    }
    int x = (s[i] - '0');
    for (int j = 0; j < (int) ans[x].length(); ++j) {
        Try(i + 1, t + ans[x][j]);
    }
}

signed main() {
    cin.tie(0) -> sync_with_stdio(0);  

    cin >> s;
    Try(0, "");

    return 0;
}
