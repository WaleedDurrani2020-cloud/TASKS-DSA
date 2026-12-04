#include <iostream>
using namespace std;

class Array
{
    int arr[10];

public:
    void input()
    {
        cout << "Enter 10 numbers: ";
        for (int i = 0; i < 10; i++)
        {
            cin >> arr[i];
        }
    }

    void sort()
    {
        int temp;

        for (int i = 0; i < 9; i++)
        {
            for (int j = i + 1; j < 10; j++)
            {
                if (arr[i] > arr[j])
                {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }

    void display()
    {
        cout << "Sorted numbers: ";
        for (int i = 0; i < 10; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    void search(int key)
    {
        int low = 0, high = 9, mid;

        while (low <= high)
        {
            mid = (low + high) / 2;

            if (arr[mid] == key)
            {
                cout << "Number found at index " << mid;
                return;
            }
            else if (arr[mid] < key)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }

        cout << "Number not found";
    }
};

int main()
{
    Array a;
    int key;

    a.input();
    a.sort();
    a.display();

    cout << "Enter number to search: ";
    cin >> key;

    a.search(key);

    return 0;
}
