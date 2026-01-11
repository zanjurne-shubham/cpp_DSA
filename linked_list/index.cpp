#include<iostream>
using namespace std;

class node{
    public:
    int val;
    node* next;

    node(int data){
        
       val=data;
       next=NULL;
    }
};

void insertathead(node* &head, int val){
node*newnode=new node(val);
newnode->next =head;
head=newnode;
}

void display(node *head){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->val<<"->";
       temp=temp->next;
    }
    cout<<"NULL\n";
}




int main(){
   node*head=NULL;
   insertathead(head,2);
   display(head);
   insertathead(head,8);
   display(head);
    return 0;
}
///1 null   