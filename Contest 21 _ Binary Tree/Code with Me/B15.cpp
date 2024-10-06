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

int cntLeafLveMax(Node *root, int &d_prev, int d, int &cnt){
    if(root == NULL) return 0;
    if(root->left == NULL && root->right == NULL){
        if(d_prev < d){
            d_prev = d; cnt = 1;
        }
        else if(d_prev == d) cnt++; 
    }
    cntLeafLveMax(root->left, d_prev, d + 1, cnt);
    cntLeafLveMax(root->right, d_prev, d + 1, cnt);
    return cnt;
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
    int s = -1, s1 = 0;
    cout << cntLeafLveMax(root, s, 0, s1) << endl;
    return 0;
} 