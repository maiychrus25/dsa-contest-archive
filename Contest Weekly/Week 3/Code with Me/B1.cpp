#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
const int mod = 1e9 + 7;
using ll = long long;
#define maxn (int)1e9 + 7;

int main(){
    faster();
   	int n; cin >> n;
	int a[n];
	for(int &x : a) cin >> x;
	int maxReach = 0;
	for(int i=0; i<n; i++){
		if(maxReach < i){
			cout << "29tech" << endl;
			return 0;
		} maxReach = max(maxReach, i + a[i]);
	}
	cout << "28tech" << endl;
	return 0;
}
