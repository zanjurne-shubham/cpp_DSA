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


int search(int inorder[],int start,int end,int curr){
    for(int i=start;i<=end;i++){
        if(inorder[i]==curr){
            return i;
        }
    }
    return -1;
}

Node*posttoin(int postorder[],int inorder[],int start,int end){
if(start>end){
    return NULL;
}
static int itr=end;
int curr=postorder[itr];
itr--;

Node*newnode=new Node(curr);

if(start==end){
    return newnode;
}

int pos=search(inorder,start,end,curr);
newnode->right=posttoin(postorder,inorder,pos+1,end);
newnode->left=posttoin(postorder,inorder,start,pos-1);

return newnode;
}



void inorderptr(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderptr(root->left);
    cout << root->data << "-";
    inorderptr(root->right);
}


int main(){

int postorder[]={4,2,5,3,1};
int inorder[]={ 4,2,1,5,3};

Node*root=posttoin(postorder,inorder,0,4);
inorderptr(root);

    return 0;
}