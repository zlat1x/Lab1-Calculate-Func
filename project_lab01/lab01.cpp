#define _USE_MATH_DEFINES
#include <cmath>
#include <iostream>
#include <format>
using namespace std;

//calculates the expression of my variant
long double f(long double x) {
	long double part0, part1, part2, part3, result;
	part0 = cos(25.0 / 54) + 10 * M_PI;
	part1 = -53 * M_E * 8 / ((x + 10) * (x - 13));
	part2 = -9 * atan(x + 6);
	part3 = -log10(x + 12);

	result = part0 + part1 + part2 + part3;
	return result;
}

//checks if x is in the valid domain
bool domain_check(long double x) {
	return !(x == -10 || x == 13 || x <= -12);
}

int main() {
	cout << "The author of this program is Zlata Dovbyk.\n";
	cout << "This program calculates the value of the expression by given x. Variant 181.\n";
	cout << "Enter x (x != -10, x != 13, x > -12): ";

	long double x;
	cin >> x;

	if (cin.fail()) {
		cout << "\nwrong input\n";
		cout << "The option you entered is not valid.";
		return 0;
	}

	cout << "\n\n***** do calculations ... ";

	bool is_in_domain = domain_check(x);

	long double expr_res;
	if (is_in_domain) {
		expr_res = f(x);
	}

	cout << "done\n";
	cout << format("for x = {:.5f}", x) << endl;

	if (!is_in_domain) {
		cout << "result = undefined\n";
	}
	else {
		cout << format("result = {:.9f}", expr_res) << endl;
	}
	
	cout << "Calculation complete. Thank you for using this program!";

	return 0;
}