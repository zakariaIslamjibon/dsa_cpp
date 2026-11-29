#include <iostream>
using namespace std;

class cq
{
    int* arra;
    int currentSize;
    int cap;
    int r;
    int f;

public:

    cq(int size)
    {
        cap = size;
        r = -1;
        f = 0;
        currentSize = 0;

        arra = new int[cap];
    }

    void push(int data)
    {
        if (currentSize == cap)
        {
            cout << "The size is full" << endl;
            return;
        }

        else
        {
            r = (r + 1) % cap;
            arra[r] = data;
            currentSize++;
        }
    }

    void pop()
    {
        if (empty())
        {
            cout << "CQ is empty" << endl;
            return;
        }

        else
        {
            f = (f + 1) % cap;
            currentSize--;
        }
    }

    int front()
    {
        if (empty())
        {
            cout << "CQ is empty" << endl;
            return -1;
        }

        else
        {
            return arra[f];
        }
    }

    bool empty()
    {
        return currentSize == 0;
    }
};

int main()
{
    cq q(5);

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.front() << endl;

    q.pop();

    cout << q.front() << endl;

    return 0;
}