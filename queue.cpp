#include <iostream>
#include <cctype>
#include <cstring>
#include <cmath>
using namespace std;
class LinearQueue
{
private:
    int queue[100];
    int rear, size, front;

public:
    LinearQueue(int q)
    {
        size = q;
        front = -1;
        rear = -1;
    }

    void enqueue(int items)
    {
        if (rear == size - 1)
        {
            cout << "Queue is full!!" << endl;
            return;
        }
        if (front == -1)
        {
            front = 0;
        }
        rear++;
        queue[rear] = items;
        cout << items << " is enqueued in to the queue." << endl;
    }
    void dequeue()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            cout << queue[front] << " is dequeued in the queue." << endl;
            front++;
        }

        if (front > rear)
        {
            rear = front = 1;
        }
    }
    void peek()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            cout << queue[front] << " is the first element present in the queue." << endl;
        }
    }
    void display()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            cout << "Elements in the queue is: " << endl;
            for (int i = front; i <= rear; i++)
            {
                cout << queue[i] << " ";
            }
            cout << endl;
        }
    }
    void summation()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            int sum = 0;
            for (int i = front; i <= rear; i++)
            {
                sum += queue[i];
            }
            cout << sum << "in the summation of the queue";
        }
    }
    void even_odd()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            for (int i = front; i <= rear; i++)
            {
                if (queue[i] % 2 == 0)
                {
                    cout << queue[i] << " is the even number";
                }
                else
                {
                    cout << queue[i] << " is the odd number";
                }
            }
        }
    }
    void average()
    {
        if (front == -1 || rear == -1 || front > rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            int sum = 0, count = 0;
            for (int i = front; i <= rear; i++)
            {
                sum += queue[i];
                count++;
            }
            float avg = sum / count;
            cout << "The average of an element in the queue is: " << avg << endl;
        }
    }
};

int main()
{
    int size;
    cout << "Enter the size of queue";
    cin >> size;

    LinearQueue q(size);

    int choice, items;

    while (true)
    {
        cout << "\nMENU: QUEUE OPERATIONS!!\n";
        cout << "\n1.ENQUEUE()!!!\n";
        cout << "\n2.DEQUEUE()!!!\n";
        cout << "\n3.PEEK()!!!\n";
        cout << "\n4.DISPLAY()!!!\n";
        cout << "\n5.SUMMATION()!!!\n";
        cout << "\n6.EVEN_ODD()!!!\n";
        cout << "\n7.AVERAGE()!!!\n";
        cout << "\n8.EXIT()!!!\n";
        cout << "Enter your choice to perform in the data: ";
        cin >> choice;
        cout << endl;

        switch (choice)
        {
        case 1:
            cout << "Enter the items to be enqueued in the queue" << endl;
            cin >> items;
            q.enqueue(items);
            break;
        case 2:
            q.dequeue();
            break;
        case 3:
            q.peek();
            break;
        case 4:
            q.display();
            break;
        case 5:
            q.summation();
            break;
        case 6:
            q.even_odd();
            break;
        case 7:
            q.average();
            break;
        case 8:
            cout << "Exiting...!!!" << endl;
            return 0;

        default:
            cout << "Invalid choices, Choose the correct choices" << endl;
        }
    }
    return 0;
}