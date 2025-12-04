#include <iostream>
#include <queue>
using namespace std;

class StackTwoQueues {
    queue<int> q1, q2;
public:
    void push(int x) {
        q2.push(x);
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        queue<int> temp = q1;
        q1 = q2;
        q2 = temp;
    }

    void pop() {
        if (q1.empty()) {
            cout << "Stack Underflow" << endl;
            return;
        }
        cout << q1.front() << " popped" << endl;
        q1.pop();
    }

    void peek() {
        if (q1.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Top element: " << q1.front() << endl;
    }

    void display() {
        if (q1.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        queue<int> temp = q1;
        cout << "Stack elements: ";
        while (!temp.empty()) {
            cout << temp.front() << " ";
            temp.pop();
        }
        cout << endl;
    }
};

class StackOneQueue {
    queue<int> q;
public:
    void push(int x) {
        int size = q.size();
        q.push(x);
        for (int i = 0; i < size; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    void pop() {
        if (q.empty()) {
            cout << "Stack Underflow" << endl;
            return;
        }
        cout << q.front() << " popped" << endl;
        q.pop();
    }

    void peek() {
        if (q.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Top element: " << q.front() << endl;
    }

    void display() {
        if (q.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        queue<int> temp = q;
        cout << "Stack elements: ";
        while (!temp.empty()) {
            cout << temp.front() << " ";
            temp.pop();
        }
        cout << endl;
    }
};

int main() {
    StackTwoQueues s2;
    StackOneQueue s1;
    int mainChoice, choice, val;

    while (true) {
        cout << "\nChoose Stack Implementation:\n";
        cout << "1. Stack using Two Queues\n";
        cout << "2. Stack using One Queue\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> mainChoice;

        if (mainChoice == 3) break;

        switch (mainChoice) {
            case 1:
                while (true) {
                    cout << "\n--- Stack using Two Queues ---\n";
                    cout << "1.Push\n2.Pop\n3.Peek\n4.Display\n5.Back\nEnter choice: ";
                    cin >> choice;
                    if (choice == 5) break;
                    switch (choice) {
                        case 1:
                            cout << "Enter value: ";
                            cin >> val;
                            s2.push(val);
                            break;
                        case 2:
                            s2.pop();
                            break;
                        case 3:
                            s2.peek();
                            break;
                        case 4:
                            s2.display();
                            break;
                        default:
                            cout << "Invalid choice" << endl;
                    }
                }
                break;

            case 2:
                while (true) {
                    cout << "\n--- Stack using One Queue ---\n";
                    cout << "1.Push\n2.Pop\n3.Peek\n4.Display\n5.Back\nEnter choice: ";
                    cin >> choice;
                    if (choice == 5) break;
                    switch (choice) {
                        case 1:
                            cout << "Enter value: ";
                            cin >> val;
                            s1.push(val);
                            break;
                        case 2:
                            s1.pop();
                            break;
                        case 3:
                            s1.peek();
                            break;
                        case 4:
                            s1.display();
                            break;
                        default:
                            cout << "Invalid choice" << endl;
                    }
                }
                break;

            default:
                cout << "Invalid choice" << endl;
        }
    }

    return 0;
}
