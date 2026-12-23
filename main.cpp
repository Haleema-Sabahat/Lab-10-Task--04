#include <iostream>
using namespace std;

int arr[5];
int front = -1, rear = -1;

void dequeue()
{
    if (front == -1)
    {
        cout << "Queue is Empty!";
    }
    else
    {
        cout << "Deleted: " << arr[front];
        front++;

        if (front > rear)
            front = rear = -1;
    }
}

int main()
{
    dequeue();

    return 0;
}
