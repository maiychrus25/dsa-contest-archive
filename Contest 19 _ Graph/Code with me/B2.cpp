#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

vector<pair<int, int>> edges;    
    
int main(){         
       faster();   
    int n; cin >> n;
    cin.ignore();
    for(int i=1; i<=n; i++){
        string s; getline(cin, s);
        stringstream ss(s);
        string tmp;
        while(ss >> tmp){
            int e = stoi(tmp);
            if(e > i) edges.push_back({i, e});
        }
    }        
    for(auto it : edges){
        cout << it.first << " " << it.second << endl;
    }
    return 0;  
}          