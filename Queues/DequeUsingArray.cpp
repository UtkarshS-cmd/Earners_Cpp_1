
#include <iostream>
using namespace std;

// Array->Circular arra se hi best implement
class Deque {
    int *arr;
    int front, rear, size;

public:
    Deque(int n) {
        size = n;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (front == 0 && rear == size - 1) ||
               (front == rear + 1);
    }

    void push_front(int x) {
        if (isFull()) {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else if (front == 0) {
            front = size - 1;
        }
        else {
            front--;
        }

        arr[front] = x;
    }

    void push_back(int x) {
        if (isFull()) {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else if (rear == size - 1) {
            rear = 0;
        }
        else {
            rear++;
        }

        arr[rear] = x;
    }

    void pop_front() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        if (front == rear) {
            front = rear = -1;
        }
        else if (front == size - 1) {
            front = 0;
        }
        else {
            front++;
        }
    }

    void pop_back() {
        if (isEmpty()) {
            cout << "Deque is Empty\n";
            return;
        }

        if (front == rear) {
            front = rear = -1;
        }
        else if (rear == 0) {
            rear = size - 1;
        }
        else {
            rear--;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Empty\n";
            return;
        }

        int i = front;

        while (true) {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % size;
        }

        cout << endl;
    }
};

int main() {
    Deque dq(5);

    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    dq.push_front(1);

    dq.display();

    dq.pop_front();
    dq.pop_back();

    dq.display();

    return 0;
}
