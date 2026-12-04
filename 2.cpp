#include <iostream>
using namespace std;
int main() 
{
    int arr2d[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int arr1d[6];
    int index = 0;
    for (int i = 0; i < 2; i++) 
	{
        for (int j = 0; j < 3; j++) 
		{
            arr1d[index] = arr2d[i][j];
            index++;
        }
    }
    for (int k = 0; k < 6; k++) {
        cout << arr1d[k] << " ";
    }
    return 0;
}
