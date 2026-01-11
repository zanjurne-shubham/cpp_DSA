#include <iostream>
using namespace std;

class node
{
public:
    int val;
    node *next;
    node(int data)
    {
        this->val = data;
        next = NULL;
    }
};

class queue
{
    node *head;
    node *tail;
    int size;

public:
    queue()
    {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
    }

    void enqueue(int data)
    {
        if (this->head == NULL)
        {
            node *newnode = new node(data);
            this->head = newnode;
            this->tail = newnode;
            this->size++;
            return;
        }
        node *newnode = new node(data);
        this->tail->next = newnode;
        tail = newnode;
        this->size++;
    }

    void dequeue()
    {
        if (this->head == NULL)
        {
            cout << "node not found " << endl;
            return;
        }
        node *temp = this->head;
        this->head = this->head->next;
        free(temp);
        this->size--;
    }

    int getsize()
    {
        return this->size;
    }

    bool isempty()
    {
        if (this->head == NULL)
        {
            return true;
        }
        return false;
    }
};

int main()
{
    queue ue;
    ue.enqueue(1);
    ue.enqueue(2);
    ue.enqueue(3);
    ue.enqueue(4);
    ue.enqueue(5);
    ue.enqueue(6);
    cout << ue.getsize() << endl;
    ue.dequeue();
    cout << ue.getsize() << endl;
ue.dequeue();
ue.dequeue();
ue.dequeue();
ue.dequeue();
ue.dequeue();
 cout << ue.getsize() << endl;
 ue.dequeue();

    ue.enqueue(1);
    ue.enqueue(2);
    ue.enqueue(3);
    ue.enqueue(4);
    ue.enqueue(5);
    ue.enqueue(6);
    cout << ue.getsize() << endl;
    cout<<ue.isempty();
    return 0;
}