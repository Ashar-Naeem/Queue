#include <iostream>
using namespace std;
class Person
{
public:
    int P_number;
    string name;
};
class P_Queue
{
private:
    Person *arr;
    int front, rear;
    int capacity;
    int currentSize;

public:
    P_Queue(int size)
    {
        capacity = size;
        front = 0;
        rear = -1;
        currentSize = 0;
        arr = new Person[capacity];
    }
    void enQueue(string n, int P_value)
    {
        if (currentSize == capacity)
        {
            cout << "Queue is Full  \n";
            return;
        }
        rear++;        arr[rear].name = n;
        arr[rear].P_number = P_value;
        cout << arr[rear].name << " has been inserted \n";

        currentSize++;
    }
    void deQueue()
    {
        if (currentSize == 0)
        {
            cout << "Queue is Empty \n";
            return;
        }
        int minIndex = 0;
        for (int i = 1; i < currentSize; i++)
        {
            if (arr[i].P_number < arr[minIndex].P_number)
            {
                minIndex = i;
            }
        }
        cout << arr[minIndex].name << " is served\n";

        for (int i = minIndex; i < currentSize - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        rear--;
        currentSize--;
    }
    void display()
    {
        if (currentSize == 0)
        {
            cout << "Queue is Empty\n";
            return;
        }

        for (int i = 0; i < currentSize; i++)
        {
            cout << arr[i].name << " " << arr[i].P_number << endl;
        }
    }
};
int main()
{
    P_Queue q(5);

    int choice, priority;
    string name;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Priority: ";
            cin >> priority;

            q.enQueue(name, priority);
            break;

        case 2:
            q.deQueue();
            break;

        case 3:
            q.display();
            break;

        case 4:
            cout << "Program Exited\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while (choice != 4);

    return 0;
}