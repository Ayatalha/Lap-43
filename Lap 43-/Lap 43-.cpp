// Lap 43-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//find max and min number

#include <iostream>
using namespace std;

int main()
{
	int n;
	int num[100];
	cout << "enter numbers of element: ";
	cin >> n;
	cout << "enter numbers: " << endl;
	for (int i = 0; i < n; i++) {
		cin >> num[i];
	}
	cout << "the numbers are: " << endl;
	for (int i = 0; i < n; i++) {
		cout << "num[" << i << "]: " << num[i] << endl;
	}
		int max = num[0];
		int min = num[0];
		for (int i = 0; i < n; i++) {
			if (num[i] > max) {
				max = num[i];
			}
			
		}
		cout << "maximum element is : " << max<<endl;
		for (int i = 0; i < n; i++) {
			if (num[i] < min) {
				min = num[i];
			}
		}
		cout << "minimum element is : " << min;
		return 0;
}

