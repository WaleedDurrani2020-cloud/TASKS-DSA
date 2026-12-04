#include<iostream>
using namespace std;

int main()
{
	int arr[2];
	int *ptr = arr;
	cout<<"Enter the first number:";
	cin>> *ptr;
	
	cout<<"Enter the second number";
	cin>>*(ptr + 1);
	int sum = *ptr + *(ptr + 1);
	
	cout<<"The number after the sum is:"<<sum;
	
	return 0;
}
