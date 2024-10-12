#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
    faster();
    string s; cin >> s;
    for(int i=0; i<s.length(); i++){
        char c = s[i];
        int idx = i;
        for(int j=i+1; j<s.length(); j++){
            if(s[j]>=c){
                idx = j;
                c = s[j];
            }
        }
        if(s[i]<s[idx]){
            swap(s[i], s[idx]);
            cout << s << endl;
            return 0;
        }
    }
    cout << s << endl;
    return 0;
}

// cách 2
#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
    
    faster();
    string s; cin >> s;
    
    for(int i=0; i<s.length(); i++){
        char c = s[i];
        int idx = i;
        for(int j=i+1; j<s.length(); j++){
            if(s[j]>=c){
                idx = j;
                c = s[j];
            }
        }
        if(idx!=i && s[i]!=s[idx]){
            swap(s[i], s[idx]);
            cout << s << endl;
            return 0;
        }
    }
    cout << s << endl;
    return 0;
}
