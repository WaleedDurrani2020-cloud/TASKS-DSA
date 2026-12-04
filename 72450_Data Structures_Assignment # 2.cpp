#include <iostream>
#include <string>

using namespace std;

struct SingleNode {
    int id;
    string name;
    int age;
    string disease;
    SingleNode* next;

    SingleNode(int i, string n, int a, string d) {
        id = i;
        name = n;
        age = a;
        disease = d;
        next = NULL;
    }
};

class PatientRegistration {
private:
    SingleNode* head;

public:
    PatientRegistration() {
        head = NULL;
    }

    ~PatientRegistration() {
        SingleNode* temp = head;
        while (temp != NULL) {
            SingleNode* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    void addPatient(int id, string name, int age, string disease) {
        SingleNode* newNode = new SingleNode(id, name, age, disease);
        if (head == NULL) {
            head = newNode;
        } else {
            SingleNode* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void searchPatient(int id) {
        SingleNode* temp = head;
        while (temp != NULL) {
            if (temp->id == id) {
                cout << "\n--- Patient Found ---\n";
                cout << "ID: " << temp->id << " | Name: " << temp->name
                     << " | Age: " << temp->age << " | Disease: " << temp->disease << "\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Patient with ID " << id << " not found.\n";
    }

    void removePatient(int id) {
        if (head == NULL) {
            cout << "Registration list is empty.\n";
            return;
        }

        if (head->id == id) {
            SingleNode* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Patient removed successfully.\n";
            return;
        }

        SingleNode* current = head;
        SingleNode* prev = NULL;

        while (current != NULL && current->id != id) {
            prev = current;
            current = current->next;
        }

        if (current == NULL) {
            cout << "Patient with ID " << id << " not found.\n";
            return;
        }

        prev->next = current->next;
        delete current;
        cout << "Patient removed successfully.\n";
    }

    void displayPatients() {
        if (head == NULL) {
            cout << "No patients registered.\n";
            return;
        }
        cout << "\n--- Registered Patients ---\n";
        SingleNode* temp = head;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name
                 << " | Age: " << temp->age << " | Disease: " << temp->disease << "\n";
            temp = temp->next;
        }
    }
};

struct DoubleNode {
    int id;
    string name;
    string treatment;
    DoubleNode* prev;
    DoubleNode* next;

    DoubleNode(int i, string n, string t) {
        id = i;
        name = n;
        treatment = t;
        prev = NULL;
        next = NULL;
    }
};

class PatientHistory {
private:
    DoubleNode* head;
    DoubleNode* tail;

public:
    PatientHistory() {
        head = NULL;
        tail = NULL;
    }

    ~PatientHistory() {
        DoubleNode* temp = head;
        while (temp != NULL) {
            DoubleNode* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    void addHistory(int id, string name, string treatment) {
        DoubleNode* newNode = new DoubleNode(id, name, treatment);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void displayForward() {
        if (head == NULL) {
            cout << "History list is empty.\n";
            return;
        }
        cout << "\n--- Patient History (Oldest to Newest) ---\n";
        DoubleNode* temp = head;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name
                 << " | Treatment: " << temp->treatment << "\n";
            temp = temp->next;
        }
    }

    void displayReverse() {
        if (tail == NULL) {
            cout << "History list is empty.\n";
            return;
        }
        cout << "\n--- Patient History (Newest to Oldest) ---\n";
        DoubleNode* temp = tail;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name
                 << " | Treatment: " << temp->treatment << "\n";
            temp = temp->prev;
        }
    }
};

struct CircularNode {
    int id;
    string name;
    string timeSlot;
    CircularNode* next;

    CircularNode(int i, string n, string t) {
        id = i;
        name = n;
        timeSlot = t;
        next = NULL;
    }
};

class AppointmentManager {
private:
    CircularNode* head;
    CircularNode* currentAppt;

public:
    AppointmentManager() {
        head = NULL;
        currentAppt = NULL;
    }

    ~AppointmentManager() {
        if (head == NULL) return;
        CircularNode* current = head;
        CircularNode* nextNode = NULL;
        do {
            nextNode = current->next;
            delete current;
            current = nextNode;
        } while (current != head);
    }

    void addAppointment(int id, string name, string timeSlot) {
        CircularNode* newNode = new CircularNode(id, name, timeSlot);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            currentAppt = head;
        } else {
            CircularNode* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }

    void displayAppointments() {
        if (head == NULL) {
            cout << "No appointments scheduled.\n";
            return;
        }
        cout << "\n--- All Scheduled Appointments ---\n";
        CircularNode* temp = head;
        do {
            cout << "ID: " << temp->id << " | Name: " << temp->name
                 << " | Slot: " << temp->timeSlot << "\n";
            temp = temp->next;
        } while (temp != head);
    }

    void nextAppointment() {
        if (currentAppt == NULL) {
            cout << "No appointments available.\n";
            return;
        }
        cout << "\n--- Current Appointment ---\n";
        cout << "ID: " << currentAppt->id << " | Name: " << currentAppt->name
             << " | Slot: " << currentAppt->timeSlot << "\n";
        currentAppt = currentAppt->next;
        cout << "Next in line is: " << currentAppt->name << "\n";
    }
};

struct StackNode {
    int id;
    string name;
    string emergencyCondition;
    StackNode* next;

    StackNode(int i, string n, string c) {
        id = i;
        name = n;
        emergencyCondition = c;
        next = NULL;
    }
};

class EmergencyStack {
private:
    StackNode* top;

public:
    EmergencyStack() {
        top = NULL;
    }

    ~EmergencyStack() {
        while (top != NULL) {
            popSilent();
        }
    }

    void popSilent() {
        if (top != NULL) {
            StackNode* temp = top;
            top = top->next;
            delete temp;
        }
    }

    void push(int id, string name, string condition) {
        StackNode* newNode = new StackNode(id, name, condition);
        newNode->next = top;
        top = newNode;
    }

    void pop() {
        if (top == NULL) {
            cout << "No emergency cases present.\n";
            return;
        }
        StackNode* temp = top;
        cout << "Discharged/Treated top emergency case: " << temp->name
             << " (" << temp->emergencyCondition << ")\n";
        top = top->next;
        delete temp;
    }

    void peek() {
        if (top == NULL) {
            cout << "No emergency patients in stack.\n";
            return;
        }
        cout << "\n--- Immediate Emergency Case (Top of Stack) ---\n";
        cout << "ID: " << top->id << " | Name: " << top->name
             << " | Condition: " << top->emergencyCondition << "\n";
    }

    void display() {
        if (top == NULL) {
            cout << "Emergency stack is empty.\n";
            return;
        }
        cout << "\n--- Emergency Stack (Top to Bottom / LIFO) ---\n";
        StackNode* temp = top;
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name
                 << " | Condition: " << temp->emergencyCondition << "\n";
            temp = temp->next;
        }
    }
};

int main() {
    PatientRegistration registrationList;
    PatientHistory historyList;
    AppointmentManager appointmentList;
    EmergencyStack emergencyQueue;

    registrationList.addPatient(101, "Ali Khan", 45, "Fever");
    registrationList.addPatient(102, "Sara Ahmed", 30, "Hypertension");
    historyList.addHistory(103, "Usman Tariq", "Appendectomy Surgery");
    appointmentList.addAppointment(104, "Zainab Bibi", "10:30 AM");
    emergencyQueue.push(105, "Hamza Malik", "Acute Cardiac Arrest");

    int mainChoice = 0;

    while (mainChoice != 5) {
        cout << "========================================\n";
        cout << "   HOSPITAL PATIENT MANAGEMENT SYSTEM   \n";
        cout << "========================================\n";
        cout << "1. Patient Registration\n";
        cout << "2. Patient History\n";
        cout << "3. Appointment Management\n";
        cout << "4. Emergency Management\n";
        cout << "5. Exit\n\n";
        cout << "Enter your choice: ";
        cin >> mainChoice;

        if (mainChoice == 1) {
            int subChoice = 0;
            cout << "\n--- Patient Registration Menu ---\n";
            cout << "1. Add New Patient\n";
            cout << "2. Search Patient by ID\n";
            cout << "3. Remove Patient by ID\n";
            cout << "4. Display All Patients\n";
            cout << "Enter sub-choice: ";
            cin >> subChoice;

            if (subChoice == 1) {
                int id, age;
                string name, disease;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin >> name;
                cout << "Enter Age: "; cin >> age;
                cout << "Enter Disease: "; cin >> disease;
                registrationList.addPatient(id, name, age, disease);
                cout << "Patient registered successfully!\n\n";
            } else if (subChoice == 2) {
                int id;
                cout << "Enter ID to search: "; cin >> id;
                registrationList.searchPatient(id);
                cout << "\n";
            } else if (subChoice == 3) {
                int id;
                cout << "Enter ID to remove: "; cin >> id;
                registrationList.removePatient(id);
                cout << "\n";
            } else if (subChoice == 4) {
                registrationList.displayPatients();
                cout << "\n";
            }
        }
        else if (mainChoice == 2) {
            int subChoice = 0;
            cout << "\n--- Patient History Menu ---\n";
            cout << "1. Add Treated Patient Record\n";
            cout << "2. Display History Forward\n";
            cout << "3. Display History Reverse\n";
            cout << "Enter sub-choice: ";
            cin >> subChoice;

            if (subChoice == 1) {
                int id;
                string name, treatment;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin >> name;
                cout << "Enter Treatment: "; cin >> treatment;
                historyList.addHistory(id, name, treatment);
                cout << "Treatment history recorded.\n\n";
            } else if (subChoice == 2) {
                historyList.displayForward();
                cout << "\n";
            } else if (subChoice == 3) {
                historyList.displayReverse();
                cout << "\n";
            }
        }
        else if (mainChoice == 3) {
            int subChoice = 0;
            cout << "\n--- Appointment Management Menu ---\n";
            cout << "1. Add Patient Appointment\n";
            cout << "2. Display All Appointments\n";
            cout << "3. Move to Next Appointment\n";
            cout << "Enter sub-choice: ";
            cin >> subChoice;

            if (subChoice == 1) {
                int id;
                string name, slot;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin >> name;
                cout << "Enter Time Slot: "; cin >> slot;
                appointmentList.addAppointment(id, name, slot);
                cout << "Appointment booked.\n\n";
            } else if (subChoice == 2) {
                appointmentList.displayAppointments();
                cout << "\n";
            } else if (subChoice == 3) {
                appointmentList.nextAppointment();
                cout << "\n";
            }
        }
        else if (mainChoice == 4) {
            int subChoice = 0;
            cout << "\n--- Emergency Management Menu ---\n";
            cout << "1. Push (Add Emergency Patient)\n";
            cout << "2. Pop (Remove Most Recent Emergency Patient)\n";
            cout << "3. Peek (View Top Emergency Case)\n";
            cout << "4. Display All Emergency Patients\n";
            cout << "Enter sub-choice: ";
            cin >> subChoice;

            if (subChoice == 1) {
                int id;
                string name, condition;
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin >> name;
                cout << "Enter Emergency Condition: "; cin >> condition;
                emergencyQueue.push(id, name, condition);
                cout << "Emergency patient added to stack.\n\n";
            } else if (subChoice == 2) {
                emergencyQueue.pop();
                cout << "\n";
            } else if (subChoice == 3) {
                emergencyQueue.peek();
                cout << "\n";
            } else if (subChoice == 4) {
                emergencyQueue.display();
                cout << "\n";
            }
        }
    }

    return 0;
}
