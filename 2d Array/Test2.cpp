#include <iostream>

int main() {

	int heat_map[3][3] = {
		{ 35, 40, 90 },  // Look here!
		{ 50, 60, 55 },
		{ 25, 80, 90 }
	};
	int min_val = heat_map[0][0];
	int min_row, min_col;
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			if (heat_map[i][j] < min_val) {
				min_val = heat_map[i][j];
				min_row = i;
				min_col = j;
			}
		}
	}
	std::cout << "Lowest Temp: " << min_val << " at " << "[" << min_row << "]" << "[" << min_col << "]";
}