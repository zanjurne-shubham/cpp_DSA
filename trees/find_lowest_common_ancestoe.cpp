#include<iostream>
#include<vector>
using namespace std;


class Node{
    public:

    int val;
    Node *left;
    Node *right;

    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};

bool findvector(Node*root,int n1,vector<int>&v1){
if(root==NULL){
    return false;
}

v1.push_back(root->val);

if(root->val==n1){
    return true;
}

if((findvector(root->left,n1,v1)) or (findvector(root->right,n1,v1))){
  return true;
}

v1.pop_back();
return false;

}



int fintlowest(Node*root,int n1,int n2){

   vector<int>v1,v2;

if( (!findvector(root,n1,v1)) and  (!findvector(root,n2,v2)) ){
    return -1;
}

   int k; 
for(k=0; k < v1.size() and v2.size(); k++){

    if(v1[k] != v2[k]){
        break;
    }

}

return v1[k-1];
}


int main(){

 Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    // root->left->left->left= new Node(8);
cout<<fintlowest(root,4,7);


    return 0;
}