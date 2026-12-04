#include <iostream>
using namespace std;

class PrinterQueue {
private:
    struct Node {
        int jobId;
        Node* next;
    };

    Node* front;
    Node* rear;
    int count;

public:
    PrinterQueue() {
        front = NULL;
        rear = NULL;
        count = 0;
    }

    ~PrinterQueue() {
        while (front != NULL) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
        cout << "All memory released successfully.\n";
    }

    bool isEmpty() {
        return front == NULL;
    }

    void addJob(int id) {
        Node* newNode = new Node;
        newNode->jobId = id;
        newNode->next = NULL;

        if (isEmpty()) {
            front = newNode;
            rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        count++;
        cout << "Added Job ID: " << id << endl;
    }

    int processJob() {
        if (isEmpty()) {
            cout << "Queue Underflow! No jobs to process.\n";
            return -1;
        }

        Node* temp = front;
        int id = temp->jobId;
        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }

        delete temp;
        count--;
        cout << "Processing Job ID: " << id << endl;
        return id;
    }

    int peek() {
        if (isEmpty()) {
            return -1;
        }
        return front->jobId;
    }

    int size() {
        return count;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Pending Jobs (Front to Rear):" << endl;
        Node* temp = front;
        while (temp != NULL) {
            cout << temp->jobId << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    cout << "========== PRINTER QUEUE MANAGEMENT ==========" << endl;

    PrinterQueue pq;

    pq.addJob(101);
    pq.addJob(102);
    pq.addJob(103);
    pq.addJob(104);
    pq.display();

    pq.processJob();
    pq.processJob();
    pq.display();

    cout << "Front Job: " << pq.peek() << endl;
    cout << "Queue Size: " << pq.size() << endl;

    pq.processJob();
    pq.processJob();

    if (pq.isEmpty()) {
        cout << "Queue is now empty." << endl;
    }

    cout << "==================================" << endl;

    return 0;
}
