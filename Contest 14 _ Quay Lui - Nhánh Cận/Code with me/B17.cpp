#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n;
string res = "()[]{}";

bool parenCheck(string s){
    stack<char> st;
    for(char c : s){
        if(c=='(' || c=='{' || c=='[') st.push(c);
        else{
            if(st.empty()) return 0;
            if(c==')'){
                if(st.top()=='(') st.pop();
                else return 0;
            }
            else if(c=='}'){
                if(st.top()=='{') st.pop();
                else return 0;
            }
            else if(c==']'){
                if(st.top() == '[') st.pop();
                else return 0;
            }
        }
    }
    return st.empty();
}

void Try(string s){
    if(s.length()==n){
        if(parenCheck(s)) cout << s << ' ';
        return;
    }
    for(char c : res) Try(s+c);
}

int main(){
    cin >> n;
    if(n % 2) cout << "NOT FOUND";
    else Try("");
    return 0;  
}