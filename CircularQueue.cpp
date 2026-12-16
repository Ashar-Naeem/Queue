#include <iostream>
#include <string>
using namespace std;

struct Player
{
    string name;
    int playerID;
    string role;
    int battingTime;
};

class CircularQueue
{
private:
    Player arr[50];
    int front;
    int rear;
    int capacity;
    int count;

public:
    CircularQueue(int c)
    {
        front = 0;
        rear = -1;
        capacity = c;
        count = 0;
    }

    bool isEmpty()
    {
        return count == 0;
    }

    bool isFull()
    {
        return count == capacity;
    }

    void addPlayer(string name, int id, string role, int time)
    {
        if (isFull())
        {
            cout << "Practice area full. Cannot add player."
                 << endl;
            return;
        }

        rear = (rear + 1) % capacity;

        arr[rear].name = name;
        arr[rear].playerID = id;
        arr[rear].role = role;
        arr[rear].battingTime = time;

        count++;

        cout << "Player " << name
             << " with ID " << id
             << " added to queue." << endl;
    }

    void playPlayer()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Player " << arr[front].name
             << " (Role: " << arr[front].role
             << ") batted for "
             << arr[front].battingTime
             << " minutes and left the queue."
             << endl;

        front = (front + 1) % capacity;
        count--;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Current Players in Queue:" << endl;

        int index = front;

        for (int i = 0; i < count; i++)
        {
            cout << i + 1 << ". "
                 << arr[index].name
                 << " (ID: " << arr[index].playerID
                 << ", Role: " << arr[index].role
                 << ", BattingTime: "
                 << arr[index].battingTime
                 << ")" << endl;

            index = (index + 1) % capacity;
        }
    }

    void longestPlayer()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        int index = front;
        int longestIndex = front;

        for (int i = 0; i < count; i++)
        {
            if (arr[index].battingTime >
                arr[longestIndex].battingTime)
            {
                longestIndex = index;
            }

            index = (index + 1) % capacity;
        }

        cout << "Player " << arr[longestIndex].name
             << " has the longest batting time: "
             << arr[longestIndex].battingTime
             << " minutes." << endl;
    }
};

int main()
{
    int capacity;

    cout << "Enter capacity of practice area: ";
    cin >> capacity;

    if (capacity < 1 || capacity > 50)
    {
        cout << "Invalid capacity." << endl;
        return 0;
    }

    CircularQueue q(capacity);

    int choice;

    do
    {
        cout << "\n------ Cricket Practice Menu ------"
             << endl;
        cout << "1. ADD Player" << endl;
        cout << "2. PLAY Next Player" << endl;
        cout << "3. DISPLAY Queue" << endl;
        cout << "4. LONGEST_PLAYER" << endl;
        cout << "5. EXIT" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            string name, role;
            int id, time;

            cout << "Enter Name, PlayerID, Role, BattingTime: ";
            cin >> name >> id >> role >> time;

            q.addPlayer(name, id, role, time);
        }
        else if (choice == 2)
        {
            q.playPlayer();
        }
        else if (choice == 3)
        {
            q.display();
        }
        else if (choice == 4)
        {
            q.longestPlayer();
        }
        else if (choice == 5)
        {
            cout << "Program Ended." << endl;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }

    } while (choice != 5);

    return 0;
}
