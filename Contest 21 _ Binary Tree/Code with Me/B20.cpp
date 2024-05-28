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

void insertNode(Node *root, int key){
    if(key < root->data){
        if(root->left) insertNode(root->left, key);
        else root->left = makeNode(key);
    }
    else{
        if(root->right) insertNode(root->right, key);
        else root->right = makeNode(key);
    }
}

bool searchTree(Node *root, int key){
    if(root == NULL) return false;
    if(root->data == key) return true;
    if(key < root->data){
        return searchTree(root->left, key);
    }
    else return searchTree(root->right, key);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    Node *root = makeNode(a[0]);
    for(int i=1; i<n; i++){
        insertNode(root, a[i]);
    }
    int x; cin >> x;
    if(searchTree(root, x)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
} 