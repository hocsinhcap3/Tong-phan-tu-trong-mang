#include<iostream>
using namespace std;
int main() {
	int a[5] = { 1,2,3,4,9 };
	int n = 5; 
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	cout << "Tong: " << sum << endl;
	return 0;
}