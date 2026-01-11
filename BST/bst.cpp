#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node*left;
    Node*right;

    Node(int val){
     data=val;
    left=NULL;
    right=NULL;
    }
};

void bst(Node*root,int val){
   
     if(val<root->data ){
         if(root->left==NULL){
            root->left=new Node(val);
         }else{
       bst(root->left,val); 
         }
       return; 
    }
    
    else{
         if(root->right==NULL){
            root->right=new Node(val);
         }else{
       bst(root->right,val); 
         }
       return; 
    } 
}


void preorder(Node*root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" - ";
     preorder(root->left);
     preorder(root->right);
     return;
}

int main(){

Node*root=new Node(5);
bst(root,2);
bst(root,3);
bst(root,4);
bst(root,1);
bst(root,6);
bst(root,7);
bst(root,8);
bst(root,9);
preorder(root);
    return 0;
}
            
//                   5 
//         2                 6 
//      1      3                 7
//                4                 8
//                                     9
//   5 2 1 3 4 6 7 8 9                                  