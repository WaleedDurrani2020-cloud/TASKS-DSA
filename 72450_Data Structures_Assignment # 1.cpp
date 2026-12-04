#include <iostream>
#include <string>

using namespace std;

    class Person 
	{
    private:
    	
    string name;
    int id;
    int age;

    public:
    
    Person() 
	{
        name = "";
        id = 0;
        age = 0;
    }

    Person(string n, int i, int a) 
	{
        name = n;
        id = i;
        age = a;
    }

    int getId() 
	{
        return id;
    }

    void display() 
	{
        cout << "Name: " << name << " | ID: " << id << " | Age: " << age;
    }
};

    class Patient : public Person 
	{
    private:
    string disease;
    int room;

    public:
	
    Patient() : Person() 
	{
        disease = "";
        room = 0;
    }

    Patient(string n, int i, int a, string d, int r) : Person(n, i, a) 
	{
        disease = d;
        room = r;
    }

    void display() 
	{
        Person::display();
        cout << " | Disease: " << disease << " | Room: " << room << endl;
    }
};

    class Doctor : public Person 
	{
    private:
    string specialization;

    public:
    
    Doctor() : Person() 
	{
        specialization = "";
    }

    Doctor(string n, int i, int a, string s) : Person(n, i, a) 
	{
        specialization = s;
    }

    void display()
	{
        Person::display();
        cout << " | Specialization: " << specialization << endl;
    }
};

    class PatientContainer 
{
    private:
    	
    Patient* list;
    int capacity;
    int count;

    void expand() 
	{
        capacity = capacity * 2;
        Patient* newList = new Patient[capacity];

        for (int i = 0; i < count; i++) 
		{
            newList[i] = list[i];
        }

        delete[] list;
        list = newList;
    }

    public:

    PatientContainer() 
	{
        capacity = 2;
        count = 0;
        list = new Patient[capacity];
    }
    
    ~PatientContainer() 
	{
        delete[] list;
    }

    void addPatient(Patient p) 
	{
        if (count == capacity) 
		{
            expand();
        }
        list[count] = p;
        count++;
    }

    int searchPatient(int searchId) 
	{
        for (int i = 0; i < count; i++) 
		{
            if (list[i].getId() == searchId) 
			{
                return i; 
            }
        }
        return -1; 
    }

    void removePatient(int searchId) 
	{
        int index = searchPatient(searchId);

        if (index == -1) 
		{
            cout << "Patient not found!\n";
            return;
        }

        for (int i = index; i < count - 1; i++) 
		{
            list[i] = list[i + 1];
        }

        count--;
        cout << "Patient removed successfully!\n";
    }
    
    void displayAll() 
	{
        cout << "===== Display All Patients =====\n";
        for (int i = 0; i < count; i++) 
		{
            list[i].display();
        }
    }
};

int main() 
{
    PatientContainer hospital;
    hospital.addPatient(Patient("Ali", 987, 45, "Fiver", 23));
    int choice = 0;

    while (choice != 5) 
	{
        cout << "\n======== Hospital Management System ========\n";
        cout << "1. Add Patient\n";
        cout << "2. Remove Patient\n";
        cout << "3. Search Patient\n";
        cout << "4. Display all Patients\n";
        cout << "5. Exit\n";
        cout << "Please enter your choice: ";
        cin >> choice;

        if (choice == 1) 
		{
            string name, disease;
            int id, age, room;

            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Disease: ";
            cin >> disease;
            cout << "Enter Room: ";
            cin >> room;

            Patient p(name, id, age, disease, room);
            hospital.addPatient(p);
            cout << "Patient added successfully!\n";
        }
        else if (choice == 2) 
		{
            int id;
            cout << "Enter Patient ID to remove: ";
            cin >> id;
            hospital.removePatient(id);
        }
        else if (choice == 3) 
		{
            int id;
            cout << "Enter Patient ID to search: ";
            cin >> id;
            int foundIndex = hospital.searchPatient(id);
            if (foundIndex != -1) 
			{
                cout << "Patient found in the list!\n";
            } 
			else 
			{
                cout << "Patient not found!\n";
            }
        }
        else if (choice == 4) 
		{
            hospital.displayAll();
        }
    }

    return 0;
}
