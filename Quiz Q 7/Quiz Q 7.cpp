#include<iostream>
using namespace std;
int main() {
	int arr[5];
	int temp[5];
	for (int i = 0; i < 5; i++) {
		cout << "enter the array[" << i << "]:"; 
		cin >> arr[i];
	}

	temp[0] = arr[4]; 
	for (int i = 1; i < 5; i++) {
		temp[i] = arr[i - 1]; 
	}

	
	for (int i = 0; i < 5; i++) {
		arr[i] = temp[i];
		cout << arr[i] << " ";
	}

	return 0;
}
