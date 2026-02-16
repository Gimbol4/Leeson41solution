#include <iostream>

// -12345 d1 = 5 d2 = 4 1234
// 1234
// 123
// 12
// 1

bool calc(int num) {

	num = num < 0 ? -num : num;
	
	while (num > 9) {
		int	digit1 = num % 10;
		num = num / 10;
		int	digit2 = num % 10;

		if (digit1 <= digit2) {
			return false;
		}

	}

	return true;
}