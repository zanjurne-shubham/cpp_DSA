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




// int height(Node*root){
//   if(root==NULL){
//     return 0;
// }  
//  return max(height(root->left),height(root->right))+1;
// }


// bool balance(Node*root){
// if(root==NULL){
//     return true;
// }

// if(balance(root->left)==false){
//     return false;
// }
// if(balance(root->right)==false){
//     return false;
// }

// int lh=height(root->left);
// int ri=height(root->right);

// if(abs(lh-ri)<=1){
//     return true;
// }else{
//     return false;
// }
// }






bool balance(Node*root,int*height){
if(root==NULL){
    return true;
}
int lf=0;
int ri=0;
if(balance(root->left,&lf)==false){
    return false;
}
if(balance(root->right,&ri)==false){
    return false;
}

*height=max(lf,ri)+1;

if(abs(lf-ri)<=1){
    return true;
}else{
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
   cout<<balance(root,0);

    return 0;
}


