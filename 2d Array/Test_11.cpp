#include <chrono>
#include <iostream>
#include <algorithm>

int getSumZone(int grid[][6], int start_row, int end_row, int start_col, int end_col);
int main() {
	int power_grid[6][6] = {
		{10, 20, 30,  5,  5,  5},
		{10, 20, 30,  5,  5,  5},
		{10, 20, 30,  5,  5,  5},
		{ 1,  1,  1, 50, 50, 50},
		{ 1,  1,  1, 50, 50, 50},
		{ 1,  1,  1, 50, 50, 50}
	};
	int first_zone = getSumZone(power_grid, 0, 3, 0, 3);
	std::cout << "Zone 1 Power: " << first_zone << "\n";
	int second_zone = getSumZone(power_grid, 0, 3, 3, 6);
	std::cout << "Zone 2 Power: " << second_zone << "\n";
	int third_zone = getSumZone(power_grid, 3, 6, 0, 3);
	std::cout << "Zone 3 Power: " << third_zone << "\n";
	int fourth_zone = getSumZone(power_grid, 3, 6, 3, 6);
	std::cout << "Zone 4 Power: " << fourth_zone << "\n";


	if (first_zone >= second_zone &&
	        first_zone >= third_zone &&
	        first_zone >= fourth_zone)
	{
		std::cout << "> ALERT: Zone 1 is consuming the most power.";
	}
	else if (second_zone >= first_zone &&
	         second_zone >= third_zone &&
	         second_zone >= fourth_zone)
	{
		std::cout << "> ALERT: Zone 2 is consuming the most power.";
	}
	else if (third_zone >= first_zone &&
	         third_zone >= second_zone &&
	         third_zone >= fourth_zone)
	{
		std::cout << "> ALERT: Zone 3 is consuming the most power.";
	}
	else
	{
		std::cout << "> ALERT: Zone 4 is consuming the most power.";
	}


}

int getSumZone(int grid[][6], int start_row, int end_row, int start_col, int end_col) {
	int sum = 0;
	for (int i = start_row; i < end_row; i++) {
		for (int j = start_col; j < end_col; j++) {
			sum = sum + grid[i][j];
		}
	}
	return sum;
}
