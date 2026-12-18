
#include <iostream>
#include <string>
using namespace std;

class Deque
{
    string arr[100];
    int front, rear;

public:
    Deque()
    {
        front = -1;
        rear = -1;
    }

    void insertFront(string task)
    {
        if (rear == 99)
        {
            cout << "Deque Overflow!\n";
            return;
        }

        if (front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            for (int i = rear; i >= front; i--)
            {
                arr[i + 1] = arr[i];
            }

            rear++;
        }

        arr[front] = task;

        cout << "Task added at front.\n";
    }

    void insertRear(string task)
    {
        if (rear == 99)
        {
            cout << "Deque Overflow!\n";
            return;
        }

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        arr[rear] = task;

        cout << "Task added at rear.\n";
    }

    void deleteFront()
    {
        if (front == -1)
        {
            cout << "Deque Underflow! No tasks available.\n";
            return;
        }

        cout << "Completed Task: " << arr[front] << endl;

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front++;
        }
    }

    void display()
    {
        if (front == -1)
        {
            cout << "No pending tasks.\n";
            return;
        }

        cout << "\nPending Tasks:\n";

        for (int i = front; i <= rear; i++)
        {
            cout << i - front + 1 << ". " << arr[i] << endl;
        }
    }
};

int main()
{
    Deque dq;
    int choice;
    string task;

    do
    {
        cout << "\nTask Manager Menu:\n";
        cout << "1. Add High-Priority Task (Front)\n";
        cout << "2. Add Normal Task (Rear)\n";
        cout << "3. Complete Task (Remove from Front)\n";
        cout << "4. View All Tasks\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:
            cout << "Enter task name: ";
            getline(cin, task);
            dq.insertFront(task);
            break;

        case 2:
            cout << "Enter task name: ";
            getline(cin, task);
            dq.insertRear(task);
            break;

        case 3:
            dq.deleteFront();
            break;

        case 4:
            dq.display();
            break;

        case 5:
            cout << "Exiting Task Manager...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
