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

int checkSameTree(Node *root1, Node *root2){
    if(root1 == NULL && root2 == NULL) return 1;
    if(root1 == NULL || root2 == NULL) return 0;
    if(root1->data != root2->data) return 0;
    return checkSameTree(root1->left, root2->left) && checkSameTree(root1->right, root2->right);
}

void inp(Node *&root){
    int n; cin >> n;
    for(int i=1; i<=n; i++){
        int u, v; char c;
        cin >> u >> v >> c;
        if(root == NULL){
            root = makeNode(u);
            makeRoot(root, u, v, c);
        }
        else insertNode(root, u, v, c);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    Node *root1 = NULL;
    Node *root2 = NULL;
    inp(root1);
    inp(root2);
    if(checkSameTree(root1, root2)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
} 