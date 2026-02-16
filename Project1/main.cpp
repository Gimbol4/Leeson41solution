#include <iostream>
using namespace std;

bool calc(int num);

int main() {
	int num;
	cout << "Input a number:";
	cin >> num;

	cout << (calc(num) ? "Yes" : "No");
	return 0;
}