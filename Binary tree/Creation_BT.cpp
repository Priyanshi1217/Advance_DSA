#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int info;
    Node *left;
    Node *right;
};

// Create Binary Tree
Node* create() {
    int x;

    cout << "Enter data (-1 for no node): ";
    cin >> x;

    if (x == -1)
        return NULL;

    Node *p = new Node();

    p->info = x;

    cout << "Enter left child of " << x << endl;
    p->left = create();

    cout << "Enter right child of " << x << endl;
    p->right = create();

    return p;
}

// Preorder
void preorder(Node *root) {
    if (root != NULL) {
        cout << root->info << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder
void postorder(Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->info << " ";
    }
}

// Inorder
void inorder(Node *root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->info << " ";
        inorder(root->right);
    }
}

// Total Number of Nodes
int totalcount(Node *p) {
    if (p == NULL)
        return 0;

    else
        return 1 + totalcount(p->left) + totalcount(p->right);
}

// Count Nodes Having One Child
int leftchild(Node *p) {
    if (p == NULL)
        return 0;

    if ((p->left == NULL && p->right != NULL) ||
        (p->left != NULL && p->right == NULL))
        return 1 + leftchild(p->left) + leftchild(p->right);

    else
        return leftchild(p->left) + leftchild(p->right);
}

// Count Nodes Having Two Children
int twochild(Node *p) {
    if (p == NULL)
        return 0;

    if (p->left != NULL && p->right != NULL)
        return 1 + twochild(p->left) + twochild(p->right);

    else
        return twochild(p->left) + twochild(p->right);
}

// Count Leaf Nodes
int leafnode_count(Node *p) {
    if (p == NULL)
        return 0;

    if (p->left == NULL && p->right == NULL)
        return 1;

    else
        return leafnode_count(p->left) +
               leafnode_count(p->right);
}

// Count Internal Nodes
int internode_count(Node *p) {
    if (p == NULL || (p->left == NULL && p->right == NULL))
        return 0;

    return 1 + internode_count(p->left) +
           internode_count(p->right);
}
// Height of binary tree
int height(Node *p){
    if(p==NULL)
      return -1;
    else
        return 1+max(height(p->left),height(p->right));
   }

//  Sum of all node values
int sumofNodes (Node*p){
    if (p==NULL)
    return 0;
    else
    return p->info + sumofNodes(p->left)+ sumofNodes(p->right);
}

// Level order traversing
void level_order(Node*p){
    if(p==NULL)
    return;
    queue<Node*>q;
    q.push(p);
    while(!q.empty())
    {
        Node*temp=q.front();
        q.pop();
        cout<<temp->info;
        if(temp->left!=NULL)
        q.push(temp->left);
        if(temp->right!=NULL)
        q.push(temp->right);
    }
}

// Left view of Binary tree
void left_view(Node*p){
    if(p==NULL)
    return;
    queue<Node*>q;
    q.push(p);
    while(!q.empty())
    {
        for(int i=0;i<q.size();i++){
        Node*temp=q.front();
        q.pop();
        if(i==0)
        cout<<temp->info;
        if(temp->left!=NULL)
        q.push(temp->left);
        if(temp->right!=NULL)
        q.push(temp->right);
    }
}
}

// Right view of Binary tree
void right_view(Node*p){
    if(p==NULL)
    return;
    queue<Node*>q;
    q.push(p);
    while(!q.empty())
    {
        int n = q.size();
        for(int i=0;i<q.size();i++){
        Node*temp=q.front();
        q.pop();
        if(i==n-1)
        cout<<temp->info;
        if(temp->left!=NULL)
        q.push(temp->left);
        if(temp->right!=NULL)
        q.push(temp->right);
    }
}
}


// Main Function
int main() {

    Node *root = create();

    cout << "\nPreorder Traversal: ";
    preorder(root);

    cout << "\nPostorder Traversal: ";
    postorder(root);

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nNumber of Leaf Nodes: ";
    cout << leafnode_count(root);

    cout << "\nNumber of Internal Nodes: ";
    cout << internode_count(root);

    cout << "\nNumber of Nodes Having One Child: ";
    cout << leftchild(root);

    cout << "\nTotal Number of Nodes: ";
    cout << totalcount(root);

    cout << "\nNumber of Nodes Having Two Children: ";
    cout << twochild(root);

    cout<<"\nEnter the height of Binary Tree:";
    cout<<height(root);

    cout<<"\nSum of all node values:";
    cout<<sumofNodes(root);

    cout<<"\nLevel order traversing:";
    level_order(root);

    cout<<"\nLeft view of Binary Tree:";
    left_view(root);

    cout<<"\nRight view of Binary Tree:";
    right_view(root);


    return 0;
}