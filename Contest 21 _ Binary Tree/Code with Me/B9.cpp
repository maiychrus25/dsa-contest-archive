#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

struct Node{
    int data;
    Node *left;
    Node *right;
};

Node* makeNode(int x){
    Node *newNode = new Node;
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void makeRoot(Node *root, int u, int v, char c){
    if(c == 'L') root->left = makeNode(v);
    else root->right = makeNode(v);
}

void insertNode(Node *root, int u, int v, char c){
    if(root == NULL) return;
    if(root->data == u){
        makeRoot(root, u, v, c); return;
    }
    insertNode(root->left, u, v, c);
    insertNode(root->right, u, v, c);
}

void InXoanOc(Node *root){
    queue<Node *> q;
    q.push(root);
    int cnt = 0;
    while(!q.empty()){
        int n = q.size();
        vector<Node *> row;
        for(int i=0; i<n; i++){
            row.push_back(q.front()); q.pop();
        }
        for(Node *u : row){
            if(u->left) q.push(u->left);
            if(u->right) q.push(u->right);
        }
        if(cnt%2==0) reverse(row.begin(), row.end());
        for(Node *u : row) cout << u->data << " ";
        cnt++;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n; cin >> n;
    Node *root = NULL;
    for(int i=1; i<=n; i++){
        int u, v; char c;
        cin >> u >> v >> c;
        if(root == NULL){
            root = makeNode(u);
            makeRoot(root, u, v, c);
        }
        else insertNode(root, u, v, c);
    }
    InXoanOc(root);
    return 0;
} 

// Cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

struct Node{
    int data;
    Node *left;
    Node *right;
};

Node* makeNode(int x){
    Node *newNode = new Node;
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void makeRoot(Node *root, int u, int v, char c){
    if(c == 'L') root->left = makeNode(v);
    else root->right = makeNode(v);
}

void insertNode(Node *root, int u, int v, char c){
    if(root == NULL) return;
    if(root->data == u){
        makeRoot(root, u, v, c); return;
    }
    insertNode(root->left, u, v, c);
    insertNode(root->right, u, v, c);
}

void InXoanOc(Node *root){
    stack<Node *> st, st1;
    st.push(root);
    while(!st.empty() || !st1.empty()){
        while(!st.empty()){
            Node *top = st.top(); st.pop();
            cout << top->data << " ";
            if(top->right) st1.push(top->right);
            if(top->left) st1.push(top->left);
        }
        while(!st1.empty()){
            Node *top = st1.top(); st1.pop();
            cout << top->data << " ";
            if(top->left) st.push(top->left);
            if(top->right) st.push(top->right);
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n; cin >> n;
    Node *root = NULL;
    for(int i=1; i<=n; i++){
        int u, v; char c;
        cin >> u >> v >> c;
        if(root == NULL){
            root = makeNode(u);
            makeRoot(root, u, v, c);
        }
        else insertNode(root, u, v, c);
    }
    InXoanOc(root);
    return 0;
} 