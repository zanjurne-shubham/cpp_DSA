#include <iostream>
using namespace std;


class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int data)
    {
        val = data;
        right = NULL;
        left = NULL;
    }
};


int maxuti(Node*root,int &ans){
    if(root==NULL){
        return 0;
    }

    int leftv=maxuti(root->left,ans);
    int rightv=maxuti(root->right,ans);

    int nodemax=max(max(leftv+root->val,rightv+root->val),max(root->val,root->val+leftv+rightv));
   ans=max(ans,nodemax);
   return max(root->val,max(leftv+root->val,rightv+root->val));
}

int maxpathsum(Node*root){
    int ans=-345;
       maxuti(root,ans);
    return ans;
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
cout<<maxpathsum(root);
    return 0;
}

