
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

class Deque {
    Node* front;
    Node* rear;

public:
    Deque() {
        front = rear = NULL;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void push_front(int x) {
        Node* temp = new Node(x);

        if (isEmpty()) {
            front = rear = temp;
        }
        else {
            temp->next = front;
            front = temp;
        }
    }

    void push_back(int x) {
        Node* temp = new Node(x);

        if (isEmpty()) {
            front = rear = temp;
        }
        else {
            rear->next = temp;
            rear = temp;
        }
    }

    void pop_front() {
        if (isEmpty()) {
            cout << "Empty\n";
            return;
        }

        Node* temp = front;
        front = front->next;
        delete temp;

        if (front == NULL)
            rear = NULL;
    }

    void pop_back() {
        if (isEmpty()) {
            cout << "Empty\n";
            return;
        }

        if (front == rear) {
            delete front;
            front = rear = NULL;
            return;
        }

        Node* temp = front;

        while (temp->next != rear) {
            temp = temp->next;
        }

        delete rear;
        rear = temp;
        rear->next = NULL;
    }

    void display() {
        Node* temp = front;

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    int getFront() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return -1;
    }
    return front->data;
}

int getRear() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return -1;
    }
    return rear->data;
}
};

int main() {
    Deque dq;

    dq.push_front(10);
    dq.push_back(20);
    dq.push_front(5);

    dq.display();

    dq.pop_back();
    dq.pop_front();

    dq.display();

    cout << "Front: " << dq.getFront() << endl;
cout << "Rear: " << dq.getRear() << endl;
}
