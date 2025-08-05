// lab-45.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
using namespace std;
int main()
{
	/*
	get the number of elements in the array and then 
	 get the element to be searched and search for it in the array.
	*/
	int n;
	cout << "enter the number of elements in the array: ";
	cin >> n;
	vector<int> arr(n);
	for (int i = 0;i < n;++i) {
		cout << "enter element " << i + 1 << ": ";
		cin >> arr[i];
	}
	int x;
	cout << "enter the element to be searched: ";
	cin >> x;
	for (int i = 0;i < n;++i) {
		if(arr[i]==x)
			cout << "element found at index " << i << endl;
		else
			cout << "element not found at index " << i << endl;
	}
	return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
