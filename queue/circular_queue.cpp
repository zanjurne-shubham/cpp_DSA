#include <iostream>
#include <vector>
using namespace std;

class queue
{

    vector<int> v;
    int front;
    int back;
    int size;
    int tsize;
public:
    queue(int n)
    {
        this->tsize=n;
        this->size=0;
        this->v.resize(n);
        this->front = 0;
        this->back = n-1;
    }

    void enqueue(int data)
    {
        if(isfull()){
            return;
        }

        this->back=(this->back+1) % this->tsize;
        this->v[this->back]=data;
        this->size++;
    }

    void dequeue()
    {
        if(isempty()){
            return;
        }
       this->front=(this->front+1)%this->tsize;
       this->size--;
    }

    int getfront()
    {
        if (this->front == -1)
        {
            return -1;
        }
        return this->v[this->front];
    }

    bool isempty()
    {
        return this->size == 0;
    }

    bool isfull(){
    return this->size==this->tsize;
    }
};

int main()
{
    queue ue(8);
    ue.enqueue(1);
    ue.enqueue(2);
    ue.enqueue(3);
    ue.enqueue(4);
    cout << ue.getfront() << endl;
    ue.dequeue();
    cout << ue.getfront() << endl;
    ue.dequeue();
    ue.dequeue();
    ue.dequeue();
    cout << ue.getfront() << endl;
    ue.enqueue(3);
    ue.enqueue(4);
    cout << ue.getfront() << endl;
    return 0;
}