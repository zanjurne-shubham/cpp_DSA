#include <iostream>
#include <queue>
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

void prontordertraversal(Node *root)
{

    if (root == NULL)
    {
        return ;
    }

    queue<Node*> que;
    que.push(root);
    que.push(NULL);


    while(!que.empty()){
        Node*newnode=que.front();
        que.pop();

         if(newnode!=NULL){

            cout<<newnode->data<<" - ";

            if(newnode->left){
                que.push(newnode->left);
            }
            if(newnode->right){
            que.push(newnode->right);
            }
         }

         else if(!que.empty()){
           que.push(NULL);  
         }
    }
}

int main()
{


 Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(5);
prontordertraversal(root);
    return 0;
}