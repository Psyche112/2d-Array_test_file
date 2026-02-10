#include <iostream>

int main() {
// Source Data
	int sales[3][4] = {
		{ 100, 200, 150, 50 },
		{ 50, 50, 50, 50 },
		{ 300, 10, 5, 20 }
	};

// Destination Storage
	int daily_totals[3];
	for (int i = 0; i < 3; i++) {
		int current_sum = 0;
		for (int j = 0; j < 4; j++) {
			current_sum += sales[i][j];
		}
		daily_totals[i] = current_sum;

	}
	for (int k = 0; k < 3; k++) {
		std::cout << daily_totals[k] << "\n";
	}
}