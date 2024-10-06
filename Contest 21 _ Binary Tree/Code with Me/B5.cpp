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

int maxHightTree(Node *root){
    int hight = 0;
    if(root == NULL) return -1;
    return hight = max({hight, maxHightTree(root->left) + 1, maxHightTree(root->right) + 1});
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
    cout << maxHightTree(root) << endl;
    return 0;
} 