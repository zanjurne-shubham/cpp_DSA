#include<iostream>
using namespace std;


class Node{
    public:

    int data;
    struct Node*left;
     struct Node*right;

     Node(int val){
        data=val;
        left=NULL;
        right=NULL;
     }
};


int search(int inorder[],int start,int end,int curr){
    for(int i=start;i<=end;i++){
        if(inorder[i]==curr){
            return i;
        }
    }
    return -1;
}



Node*buildtree(int preorder[],int inorder[],int start,int end){

static int idx=0;

if(start>end){
    return NULL;
}

int curr=preorder[idx];
idx++;
Node*node=new Node(curr);


if(start==end){
    return node;
}


int pos=search(inorder,start,end,curr);


node->left=buildtree(preorder,inorder,start,pos-1);
node->right=buildtree(preorder,inorder,pos+1,end);


return node;
}


void inorderprinr(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderprinr(root->left);
    cout << root->data << "-";
    inorderprinr(root->right);
}

int main(){


int preorder[]={1,2,4,3,5};
int inorder[]={4,2,1,5,3};



Node*root=buildtree(preorder,inorder,0,4);
inorderprinr(root);
    return 0;
}

 