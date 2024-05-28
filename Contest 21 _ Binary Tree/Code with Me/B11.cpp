#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

struct Node{
    int data;
    Node *left;
    Node *right;
};

int n, inOrder[10001], preOrder[10005];

Node* makeNode(int x){
    Node *newNode = new Node;
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

int Find(int a[], int x){
    for(int i=0; i<n; i++){
        if(a[i]==x) return i;
    }
    return -1;
}

void BuildTree(Node *root, int inLeft, int inRight){
    int inPos = Find(inOrder, root->data);
    int prePos = Find(preOrder, root->data);
    if(inPos > inLeft){
        root->left = makeNode(preOrder[prePos + 1]);
        BuildTree(root->left, inLeft, inPos - 1);
    }
    if(inPos < inRight){
        int soLuongTapTrai = inPos - inLeft;
        root->right = makeNode(preOrder[prePos + soLuongTapTrai + 1]);
        BuildTree(root->right, inPos + 1, inRight);
    }
}

void postOrder(Node *root){
    if(root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i=0; i<n; i++) cin >> preOrder[i];
    for(int i=0; i<n; i++) cin >> inOrder[i];
    Node *root = makeNode(preOrder[0]);
    BuildTree(root, 0, n-1);
    postOrder(root);
    return 0;
} 