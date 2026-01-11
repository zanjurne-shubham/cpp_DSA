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
   


int length(Node*root,int n1,int n2){
    if(root==NULL){
        return 0;
    }
    if(root->data==n1 or root->data==n2){
        return 1;
    }

    int val1=length(root->left,n1,n2);
    int val2=length(root->right,n1,n2);

        if(val1>0){
            return  val1+val2+1;
        }
        else if(val2>0){
           return  val1+val2+1;
        }else{
           return 0;
        }

}
 
Node* LCA(Node*root,int n1,int n2){
    if(root==NULL){
        return NULL;
    }
    if(root->data==n1 || root->data==n2){
        return root;
    }
    Node* leftt=LCA(root->left,n1,n2);
    Node* rightt=LCA(root->right,n1,n2);

    if(leftt!=NULL and rightt!=NULL){
        return root;
    }else if(leftt==NULL and rightt==NULL){
        return NULL;
    }else if(leftt!=NULL and rightt==NULL){
        return leftt;
    }else{
        return rightt;
    }
}



int main(){

 Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

int n1=2;
int n2=7;
Node*newroot=LCA(root,n1,n2);
cout<<newroot->data<<endl;
cout<<"the distance is = "<< length(newroot,n1,n2)-1;

    return 0;
}