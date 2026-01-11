#include<iostream>
#include<queue>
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



void flatten(Node*root){
   if(root==NULL){
    return ;
   }
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    Node*temp=root;
    while(!q.empty()){
        Node*newnode=q.front();
        q.pop();


        if(newnode!=NULL){
            if(newnode->left){
                q.push(newnode->left);
            }
            if(newnode->right){
               q.push(newnode->right); 
            }
                temp->left=NULL;
                temp->right=newnode;  
                temp=temp->right; 
        }
        
        else if(!q.empty()){
            q.push(NULL);
        }


    }
}


void preorder(Node*root){
    if(root==NULL){
        return ;
    };

    cout<<root->data<<" - ";
    preorder(root->left);
    preorder(root->right);
}

 int main(){



 Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    flatten(root);
    preorder(root);

     return 0;
 
 }


   