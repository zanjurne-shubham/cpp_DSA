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





int count(Node*root){

 if(root==NULL){
    return 0;
 }
 return max(count(root->left),count(root->right))+1;
}


bool balance(Node*root){

if(root==NULL){
    return true;
}

static int lef=0;
static int rig=0;

bool left= balance(root->left);
bool right=balance(root->right);


if(left and right){

  lef=count(root);
  rig=count(root);
   
    if(lef-rig>1 or rig-lef>1){
        return false;
    }else{
    
        return true;
    }


}
else{
    return false;
}

}


int main()
{
 

 Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->left->left = new Node(5);
    // root->right->left = new Node(6);
    // root->right->right = new Node(7);
   cout<<balance(root);

    return 0;
}


