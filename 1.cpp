#include<iostream>
using namespace std;

int main()
{
	int arr[1];
	
	cout<<"Enter a number:";
	for(int i=0; i<1;i++)
	{
		cin>>arr[i];
	}
	
	int*ptr = arr;
	cout<<"The number in the array is:"<<*ptr;
	
	return 0;
}
