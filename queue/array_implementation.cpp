#include <iostream>
#include <vector>
using namespace std;

class queue
{

    vector<int> v;
    int front;
    int back;

public:
    queue()
    {
        this->front = -1;
        this->back = -1;
    }

    void enqueue(int data)
    {
        this->v.push_back(data);
        this->back++;

        if (this->back == 0)
        {
            this->front=0;
            return;
        }
    }

    void dequeue()
    {
        if (this->front == this->back)
        {
            this->front = -1;
            this->back = -1;
            this->v.clear();
        }
        else
        {
            this->front++;
        }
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
        return this->front == -1;
    }
};

int main()
{
    queue ue;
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