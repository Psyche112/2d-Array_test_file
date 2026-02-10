#include <iostream>

bool searchSector(int user_input, int id[][4], int arr_col, int arr_row) ;

int main() {
	int unique_id[4][4] = {
		{101, 102, 103, 104},
		{201, 202, 203, 204},
		{301, 302, 303, 304},
		{401, 402, 403, 404}
	};
	std::cout << "Enter sector: ";
	int user_input = 0;
	std::cin >> user_input;
	bool sector_value = searchSector(user_input, unique_id, 4, 4);
	if (sector_value == true) {
		std::cout << sector_value;
	}
}

bool searchSector(int user_input, int id[][4], int arr_col, int arr_row) {
	for (int i = 0; i < arr_col; i++) {
		for (int j = 0; j < arr_row; j++) {
			if (user_input == id[i][j]) {
				std::cout << "Sector ID Found: \n";
				std::cout << "[Row: " << i + 1 << ", Col: " << j + 1 << "]\n";
				std::cout << "> Access Granted.";
				return true;
			}
		}
	}
	std::cout << "> Sector Not Found";
	return false;
}