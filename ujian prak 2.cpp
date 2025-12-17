#include <iostream>
using namespace std;
int main() {
	int p = 6;

	for (int t = 0; t < p; t++) {
		for (int m = 0; m < p - t; m++) {
			cout << " ";
		}
		int	val = 1;
		for (int v = 0; v <= t; v++) {
			char huruf = '*';
			cout << huruf << " ";
			val = val * (v - t) / (t + 1);

		}
		cout << endl;
	}

	return 0;
}
