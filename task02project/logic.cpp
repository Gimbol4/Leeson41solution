#include "logic.h"

//string get_numbers(int num) {
//	string ans = "";
//	int num2 = 1;
//	
//	while (num2 <= num) {
//		ans += to_string(num2) + " ";
//		num2++;
//	}
//
//
//	return ans;
//}

//s = "5"
//s = "10" + s

int factorial(int num) {
	int answer = num;
	for (int i = num - 1 ; i > 1; i--) {
		answer *= i;
	}	

	return answer;
}

string get_numbers(int num) {

	string ans = "";
			
	for (int i = num; i <= num; i += 5) {
		ans = to_string(i) + " " + ans;
	}
	
	
	return ans;
}
