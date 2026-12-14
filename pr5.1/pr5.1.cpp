#include <iostream>
#include <cmath>

using namespace std;

double h(double x, double y);

int main() {
	double p, q;
	cout << "p = "; cin >> p;
	cout << "q = "; cin >> q;


	cout << p << " " << q;

	double S = h(abs(p - q), sqrt(abs(p - q))) * h(abs(p - q), sqrt(abs(p - q))) + h(1, q * q - p * p);

	cout << "S = " << S << endl;

	cout << isnan(S);

	return 0;
}

double h(double x, double y) {
	return((y * y - sqrt(x * x - y * y)/(1 + x*x * y*y)));
}