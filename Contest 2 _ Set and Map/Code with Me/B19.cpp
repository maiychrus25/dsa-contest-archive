#include <bits/stdc++.h>
using namespace std;
using ll = long long;
map<string, vector<string>> mp;

void solve()
{
    string s;
    getline(cin, s);
    int idx;
    vector<string> v;
    stringstream ss(s);
    string tmp;
    while(ss >> tmp)
    {
        v.push_back(tmp);
        if(tmp=="-") idx = v.size()-1;
    }
    string team1 = "", team2 = "";
    for(int i = 0; i < idx; i++)
    {
        team1 += v[i] + " ";
    }
    team1.pop_back();
    for(int i = idx + 1; i < v.size(); i++)
    {
        team2 += v[i] + " ";
    }
    team2.pop_back();
    mp[team1].push_back(team2);
    mp[team2].push_back(team1);
}

int main()
{
    int n; cin >> n;
    cin.ignore(); 
    for(int i=0; i<n; i++)
    {
        solve();
    }
    for(auto it : mp)
    {
        vector<string> tmp = it.second;
        cout << it.first << " : ";
        sort(tmp.begin(), tmp.end());
        for(int i=0; i<tmp.size(); i++)
        {
            cout << tmp[i];
            if(i < tmp.size() - 1) cout << ", ";
        }
        cout << endl;
    }
    return 0;
}

// cách 2
#include <bits/stdc++.h>
using namespace std;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    scanf("\n");
    map<string, vector<string>> mp;
    for(int i=0; i<n; i++)
    {
        string s; getline(cin, s);
        int idx = s.find("-");
        string team1 = s.substr(0, idx-1);
        string team2 = s.substr(idx+2);
        mp[team1].push_back(team2);
        mp[team2].push_back(team1);
    }
    for(pair<string, vector<string>> p : mp)
    {
        cout << p.fi << " : ";
        sort(p.se.begin(), p.se.end());
        vector<string> v = p.se;
        for(int i=0; i<v.size(); i++)
        {
            cout << v[i];
            if(i<v.size()-1) cout << ", ";
        }
        cout << endl;
    }
}  

// cách 3
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    cin.ignore();
    map<string, vector<string>> mp;
    for(int i=0; i<n; i++)
    {
        string s; getline(cin, s);
        stringstream ss(s);
        string tmp;
        vector<string> v;
        while(ss>>tmp)
        {
            v.push_back(tmp);
        }
        string res = "", ans = "";
        vector<string>::iterator it = find(v.begin(), v.end(),"-");
        int idx = distance(v.begin(), it);
        for(int i=0; i<idx; i++)
        {
            res += v[i] + " ";
        }
        res.pop_back();
        for(int i=idx+1; i<v.size(); i++)
        {
            ans += v[i] + " ";
        }
        ans.pop_back();
        mp[res].push_back(ans);
        mp[ans].push_back(res);
    }
    for(pair<string, vector<string>> p : mp)
    {
        cout << p.first << " : ";
        vector<string> v = p.second;
        sort(v.begin(), v.end());
        for(vector<string>::iterator it=v.begin(); it!=v.end(); it++)
        {
            cout << *it;
            if(it<v.end()-1) cout << ", ";
        }
        cout << endl;
    }
}