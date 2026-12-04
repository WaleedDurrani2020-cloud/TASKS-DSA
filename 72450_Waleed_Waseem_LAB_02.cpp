#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    cout << "========== STUDENT MARKS MANAGEMENT SYSTEM ==========" << endl;

    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int *marks = new int[n];

    cout << "Enter marks for " << n << " students:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << (i + 1) << ": ";
        cin >> *(marks + i);
    }

    cout << "\n--- Student Marks ---" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << *(marks + i) << " ";
    }
    cout << endl;

    int searchMark;
    cout << "\nEnter mark to search: ";
    cin >> searchMark;

    int foundIndex = -1;
    for (int i = 0; i < n; i++)
    {
        if (*(marks + i) == searchMark)
        {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1)
    {
        cout << "Mark found at index " << foundIndex << endl;
    }
    else
    {
        cout << "Not Found" << endl;
    }

    int highest = *marks;
    int lowest = *marks;
    double sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (*(marks + i) > highest)
        {
            highest = *(marks + i);
        }

        if (*(marks + i) < lowest)
        {
            lowest = *(marks + i);
        }

        sum = sum + *(marks + i);
    }

    double average = sum / n;

    cout << "\n--- Statistics ---" << endl;
    cout << "Highest Mark: " << highest << endl;
    cout << "Lowest Mark: " << lowest << endl;
    cout << fixed << setprecision(2);
    cout << "Average Mark: " << average << endl;

    delete[] marks;
    marks = NULL;

    cout << "\nMemory released successfully." << endl;
    cout << "=====================================================" << endl;

    return 0;
}
