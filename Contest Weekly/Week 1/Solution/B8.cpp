// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;

string sum(string s, string t)
{
    if(s.length() > t.length())
    {
        string tmp=t;
        t=s; s=tmp;
    }
    int n=s.length(), n1=t.length();
    reverse(s.begin(), s.end());
    reverse(t.begin(), t.end());
    string res="";
    int du=0;
    for(int i=0; i<n; i++)
    {
        int cur_sum=((s[i]-'0') + (t[i]-'0')) + du;
        du = cur_sum/10;
        res += (char)(cur_sum % 10 + '0');
    }
    for(int i=n; i<n1; i++)
    {
        int cur_sum = (t[i]-'0') + du;
        du = cur_sum / 10;
        res += (char)(cur_sum % 10 + '0');
    }
    if(du>0) res += (char)(du+'0');
    reverse(res.begin(), res.end());
    return res;
}

int main()
{
    int t; cin >> t;
    for(int i=0; i<t; i++)
    {
        string s, t; cin >> s >> t;
        cout << sum(s, t) << endl;
    }
    return 0;
}

// Author : NỊNH THANH KHƯƠNG