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

Node* minNode(Node *root){
    Node *tmp = root;
    while(tmp != NULL && tmp->left != NULL){
        tmp = tmp->left;
    }
    return tmp;
}

Node* deleteNode(Node *root, int key){
    if(root == NULL) return root;
    if(key < root->data) root->left = deleteNode(root->left, key);
    else if(key > root->data) root->right = deleteNode(root->right, key);
    else{
        if(root->left == NULL){
            Node *tmp = root->right;
            delete root;
            return tmp;
        }
        else if(root->right == NULL){
            Node *tmp = root->left;
            delete root; 
            return tmp;
        }
        else{
            Node *tmp = minNode(root->right);
            root->data = tmp->data;
            root->right = deleteNode(root->right, tmp->data);
        }
    }
    return root;
}

void inOrder(Node *root){
    if(root == NULL) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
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
    root = deleteNode(root, x);
    inOrder(root);
    return 0;
} 