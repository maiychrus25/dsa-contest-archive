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

int perfectTree(Node *root, int &lve_prev, int lve){
    if(root == NULL) return 1;
    if(root->left == NULL && root->right == NULL){
        if(lve_prev == -1) lve_prev = lve;
        return lve_prev = lve;
    }
    if(root->left == NULL && root->right != NULL || root->left != NULL && root->right == NULL) return 0;
    return perfectTree(root->left, lve_prev, lve + 1) && perfectTree(root->right, lve_prev, lve + 1);
}

// or
// bool leafLveChecks(node *root, int hight, int &h_prev){
//     if(root==NULL) return true;
//     if(root->left == NULL && root->right == NULL){
//         if(h_prev==-1) h_prev = hight;
//         return h_prev == hight;
//     }
//     return leafLveChecks(root->left, hight + 1, h_prev) && leafLveChecks(root->right, hight + 1, h_prev);
// }

// bool checkMiddNode(node *root){
//     if(root == NULL) return true;
//     if((root->left == NULL && root->right != NULL) || (root->left != NULL && root->right == NULL)) return false;
//     return checkMiddNode(root->left) && checkMiddNode(root->right);
// }

// bool perfectTreeChecks(node *root){
//     int tmp = -1;
//     return leafLveChecks(root, 0, tmp) && checkMiddNode(root);
// }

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
    int s = -1;
    if(perfectTree(root, s, 0)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
} 