#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, final=1, x[15];

void Creat(){
    for(int i=1; i<=n; i++){
        x[i]=0;
    }
}

void sinh(){
    int i=n;
    while(i>=1 && x[i]==1){
        x[i]=0; --i;
    }
    if(i==0) final=0;
    else x[i] = 1;
}

int main(){
    faster(); 
    cin >> n;
    vector<string> v;
    while(final){
        string tmp = "";
        for(int i=1; i<=n; i++){
            if(x[i]) tmp += to_string(i) + " ";
        }
        if(tmp.length()){
            tmp.pop_back();
            v.push_back(tmp);
        }
        sinh();
    }
    sort(v.begin(), v.end());
    for(string s : v){
        cout << s << endl;
    }
    return 0;  
}

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15];

int main(){
    faster(); 
    cin >> n;
    for(int i=0; i<n; i++){
        x[i] = i+1;
    }
    vector<vector<int>> v;
    for(int i=0; i<(1<<n); i++){
        vector<int> tmp;
        int ok=0;
        for(int j=0; j<n; j++){
            if(i & (1 << j)){
                ok=1;
                tmp.push_back(x[j]);
            }
        }
        if(ok) v.push_back(tmp);
    }
    sort(v.begin(), v.end());
    for(auto it : v){
        for(int x : it) cout << x << " ";
        cout << endl;
    }
    return 0;  
}