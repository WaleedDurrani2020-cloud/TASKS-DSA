#include <iostream>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
    int quantity;
    Product* next;
};

class Inventory {
private:
    Product* head;

public:
    Inventory() {
        head = NULL;
    }

    ~Inventory() {
        Product* current = head;
        while (current != NULL) {
            Product* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    void addProduct(int id, string name, double price, int quantity) {
        Product* newProd = new Product;
        newProd->id = id;
        newProd->name = name;
        newProd->price = price;
        newProd->quantity = quantity;
        newProd->next = NULL;

        if (head == NULL) {
            head = newProd;
        } else {
            Product* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newProd;
        }
        cout << "Product added successfully!\n";
    }

    void displayProducts() {
        if (head == NULL) {
            cout << "No products in inventory.\n";
            return;
        }
        cout << "\n--- Product List ---\n";
        Product* temp = head;
        while (temp != NULL) {
            cout << "ID: " << temp->id 
                 << " | Name: " << temp->name 
                 << " | Price: Rs. " << temp->price 
                 << " | Quantity: " << temp->quantity << endl;
            temp = temp->next;
        }
    }

    void searchProduct(int id) {
        Product* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                cout << "Product Found!\n";
                cout << "ID: " << temp->id 
                     << " | Name: " << temp->name 
                     << " | Price: Rs. " << temp->price 
                     << " | Quantity: " << temp->quantity << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Product with ID " << id << " not found.\n";
    }

    void updateStock(int id, int newQty) {
        Product* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                temp->quantity = newQty;
                cout << "Stock updated successfully for Product ID " << id << ".\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Product with ID " << id << " not found.\n";
    }

    void deleteProduct(int id) {
        if (head == NULL) {
            cout << "Inventory is empty.\n";
            return;
        }

        if (head->id == id) {
            Product* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Product removed successfully.\n";
            return;
        }

        Product* prev = head;
        Product* curr = head->next;

        while (curr != NULL && curr->id != id) {
            prev = curr;
            curr = curr->next;
        }

        if (curr == NULL) {
            cout << "Product with ID " << id << " not found.\n";
            return;
        }

        prev->next = curr->next;
        delete curr;
        cout << "Product removed successfully.\n";
    }

    void displayLowStock() {
        if (head == NULL) {
            cout << "Inventory is empty.\n";
            return;
        }

        bool found = false;
        cout << "\n--- Low-Stock Alert (Quantity < 10) ---\n";
        Product* temp = head;
        while (temp != NULL) {
            if (temp->quantity < 10) {
                cout << "ID: " << temp->id 
                     << " | Name: " << temp->name 
                     << " | Quantity: " << temp->quantity << endl;
                found = true;
            }
            temp = temp->next;
        }

        if (!found) {
            cout << "All items have sufficient stock (10 or more).\n";
        }
    }
};

class StockStack {
private:
    struct StackNode {
        int productId;
        StackNode* next;
    };
    StackNode* topNode;

public:
    StockStack() {
        topNode = NULL;
    }

    ~StockStack() {
        while (topNode != NULL) {
            StackNode* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }

    bool isEmpty() {
        return topNode == NULL;
    }

    void push(int id) {
        StackNode* newNode = new StackNode;
        newNode->productId = id;
        newNode->next = topNode;
        topNode = newNode;
        cout << "Stock operation for Product ID " << id << " logged to stack.\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty! No operation to remove.\n";
            return;
        }
        StackNode* temp = topNode;
        int poppedId = temp->productId;
        topNode = topNode->next;
        delete temp;
        cout << "Removed stock operation for Product ID: " << poppedId << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stock operations stack is empty.\n";
            return;
        }
        cout << "\n--- Recent Stock Operations (Top to Bottom) ---\n";
        StackNode* temp = topNode;
        while (temp != NULL) {
            cout << "Product ID: " << temp->productId << endl;
            temp = temp->next;
        }
    }
};

class OrderQueue {
private:
    struct QueueNode {
        int orderId;
        QueueNode* next;
    };
    QueueNode* front;
    QueueNode* rear;

public:
    OrderQueue() {
        front = NULL;
        rear = NULL;
    }

    ~OrderQueue() {
        while (front != NULL) {
            QueueNode* temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void enqueue(int id) {
        QueueNode* newNode = new QueueNode;
        newNode->orderId = id;
        newNode->next = NULL;

        if (isEmpty()) {
            front = newNode;
            rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Order ID " << id << " added to queue.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "No pending orders to process.\n";
            return;
        }
        QueueNode* temp = front;
        int processedId = temp->orderId;
        front = front->next;
        if (front == NULL) {
            rear = NULL;
        }
        delete temp;
        cout << "Processed Order ID: " << processedId << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Order queue is empty.\n";
            return;
        }
        cout << "\n--- Pending Orders (Front to Rear) ---\n";
        QueueNode* temp = front;
        while (temp != NULL) {
            cout << "Order ID: " << temp->orderId << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

void demonstrateArray() {
    Product arrayProducts[5] = {
        {1, "Mouse", 1200.0, 15, NULL},
        {2, "Keyboard", 2500.0, 8, NULL},
        {3, "Monitor", 22000.0, 5, NULL},
        {4, "USB Drive", 1500.0, 20, NULL},
        {5, "Headphones", 3500.0, 9, NULL}
    };

    cout << "\n--- Array Demonstration (5 Products) ---\n";
    for (int i = 0; i < 5; i++) {
        cout << "Index [" << i << "] -> ID: " << arrayProducts[i].id
             << " | Name: " << arrayProducts[i].name
             << " | Price: Rs. " << arrayProducts[i].price
             << " | Quantity: " << arrayProducts[i].quantity << endl;
    }
}

int main() {
    Inventory storeInventory;
    StockStack recentOperations;
    OrderQueue customerOrders;

    int choice;
    do {
        cout << "====================================\n";
        cout << "    INVENTORY MANAGEMENT SYSTEM     \n";
        cout << "====================================\n";
        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Stock\n";
        cout << "5. Delete Product\n";
        cout << "6. Display Low-Stock Products\n";
        cout << "7. Add Stock Operation to Stack\n";
        cout << "8. Remove Last Stack Operation\n";
        cout << "9. Display Stack\n";
        cout << "10. Add Order to Queue\n";
        cout << "11. Process Order\n";
        cout << "12. Display Queue\n";
        cout << "13. Demonstrate Array\n";
        cout << "14. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, qty;
            string name;
            double price;
            cout << "Enter Product ID: ";
            cin >> id;
            cout << "Enter Product Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Price: ";
            cin >> price;
            cout << "Enter Quantity: ";
            cin >> qty;
            storeInventory.addProduct(id, name, price, qty);
        } else if (choice == 2) {
            storeInventory.displayProducts();
        } else if (choice == 3) {
            int id;
            cout << "Enter Product ID to search: ";
            cin >> id;
            storeInventory.searchProduct(id);
        } else if (choice == 4) {
            int id, qty;
            cout << "Enter Product ID to update: ";
            cin >> id;
            cout << "Enter New Quantity: ";
            cin >> qty;
            storeInventory.updateStock(id, qty);
        } else if (choice == 5) {
            int id;
            cout << "Enter Product ID to delete: ";
            cin >> id;
            storeInventory.deleteProduct(id);
        } else if (choice == 6) {
            storeInventory.displayLowStock();
        } else if (choice == 7) {
            int id;
            cout << "Enter Product ID for stock operation: ";
            cin >> id;
            recentOperations.push(id);
        } else if (choice == 8) {
            recentOperations.pop();
        } else if (choice == 9) {
            recentOperations.display();
        } else if (choice == 10) {
            int orderId;
            cout << "Enter Order ID: ";
            cin >> orderId;
            customerOrders.enqueue(orderId);
        } else if (choice == 11) {
            customerOrders.dequeue();
        } else if (choice == 12) {
            customerOrders.display();
        } else if (choice == 13) {
            demonstrateArray();
        } else if (choice == 14) {
            cout << "Exiting. Thank you!\n";
        } else {
            cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 14);

    return 0;
}
