#include <iostream>

void displayBattleField(int battlefield[][10], int row, int col);
bool checkWin(int battlefield[][10], int row, int col);

int main() {
	int battlefield[10][10] = {
		{0, 0, 0, 0, 0, 0, 0, 1, 0, 0},
		{0, 1, 0, 0, 0, 0, 0, 1, 0, 0},
		{0, 1, 0, 0, 0, 0, 0, 0, 0, 0},
		{0, 0, 0, 0, 0, 1, 0, 0, 0, 0},
		{0, 0, 0, 0, 0, 1, 0, 0, 0, 0},
		{0, 0, 0, 1, 0, 0, 0, 0, 0, 0},
		{0, 0, 0, 1, 0, 0, 0, 0, 1, 0},
		{1, 0, 0, 0, 0, 0, 0, 0, 1, 0},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		{0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
	};
	while (true) {
		std::cout << "Enter row: ";
		int row{}, col{};
		std::cin >> row;
		std::cout << "Enter column: ";
		std::cin >> col;
		displayBattleField( battlefield, 10, 10);
		if (battlefield[row][col] == 1) {
			battlefield[row][col] = 9;
			std::cout << "Hit";
		} else if (battlefield[row][col] == 0) {
			battlefield[row][col] = 2;
			std::cout << "Miss";
		} else if (battlefield[row][col] == 9 || battlefield[row][col] == 2) {
			std::cout << "Already fired here!";
		}
		std::cout << std::endl;
		displayBattleField(battlefield, 10, 10);
		if (checkWin(battlefield, 10, 10) == true) {
			std::cout << "VICTORY!" << "\n";
			break;
		}
	}

}
void displayBattleField(int battlefield[][10], int row, int col) {
	std::cout << "------------- Battlefield ---------------\n";
	for (int i = 0; i < 10; i++) {
		if (i == 0) {
			std::cout << "   " << i << "  ";
		}
		else {
			std::cout << i << "  ";
		}
	}
	std::cout << std::endl;
	for (int i = 0; i < row; i++) {
		std::cout << i << "  ";
		for (int j = 0; j < col; j++) {
			int current_val = battlefield[i][j];
			if (current_val == 0 || current_val == 1) {
				std::cout << "~" << ", ";
			}
			else if (current_val == 9) {
				std::cout << "#" << ", ";
			}
			else if (current_val == 2) {
				std::cout << "M" << ", ";
			}
		}
		std::cout << "\n";
	}
}

bool checkWin(int battlefield[][10], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			if (battlefield[i][j] == 1) {
				return false;
			}
		}
	}
	return true;
}
