#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val)
    { 
        data = val;
        right = NULL;
        left = NULL;
    }
};


int cal(Node*root){
 if(root==NULL){
        return 0;
    }
   return max(cal(root->left),cal(root->right))+1;
}

int calcdiameter(Node *root)
{
    if(root==NULL){
        return 0;
    }

    int lheight = cal(root->left);
    int rheight = cal(root->right);
    int curr=lheight+rheight+1;

    int ldim=calcdiameter(root->left);
   int rdim=calcdiameter(root->right);
    return max(curr,max(ldim,rdim));

}


int main()
{

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left->left = new Node(8);
    cout << calcdiameter(root);
    return 0;
}
