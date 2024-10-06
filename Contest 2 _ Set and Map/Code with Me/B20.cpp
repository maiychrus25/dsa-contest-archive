#include <bits/stdc++.h>
using namespace std;
#define se second
#define fi first

int main()
{ 
    map<string, vector<pair<int, int>>> mp;
    string s; int a, b;
    while(cin >> s >> a >> b)
    {
        mp[s].push_back(make_pair(a, b));
    }
    vector<pair<string, double>> res;
    for(pair<string, vector<pair<int, int>>> p : mp)
    {
        vector<pair<int, int>> tmp = p.se;
        double sum1 = 0, sum2 = 0;
        for(pair<int, int> p1 : tmp)
        {
            sum1 += p1.fi * p1.se;
            sum2 += p1.fi;
        }
        double ans = sum1/sum2;
        res.push_back(make_pair(p.fi, ans));
    }
    sort(res.begin(), res.end(), greater<pair<string, double>> ());
    for(pair<string, double> p : res)
    {
        cout << p.fi << " : ";
        cout << fixed << setprecision(2) << p.se << endl;
    }
}  


// way 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
using T = pair <int, int>;

int main() {
	map <string, T> mp;
	
	
	string s; int a, b;
	while (cin >> s >> a >> b) {
		if (mp.count(s)) {
			int x = mp[s].first;
			int y = mp[s].second;
			mp[s] = {x + a * b, a + y};
		}
 		else mp[s] = {a * b, a};
	}
	
	vector <pair <string, double>> ans;
	for (auto it : mp) {
		string name = it.first;
		double point = 1.0 * it.second.first / it.second.second;
		ans.push_back({name, point});
	}
	
	sort (ans.begin(), ans.end(), [&] (auto o1, auto o2) {
		return o1.first > o2.first;
	});
	for (auto it : ans) {
		cout << it.first << " " << fixed << setprecision(2) << it.second << "\n";
	}
	
	return 0;
}
