#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, final=1;
string s;

void sinh(){
    int i=n-2;
    while(i>=0 && s[i] >= s[i+1]) --i;
    if(i==-1) final=0;
    else{
        int j=n-1;
        while(s[i] >= s[j]) --j;
        swap(s[i], s[j]);
        reverse(s.begin() + i + 1, s.end());
    }
}

int main(){
    cin >> s;
    n = s.length();
    sinh();
    if(final) cout << s << endl;
    else cout << "NOT EXIST" << endl;
    return 0;  
}