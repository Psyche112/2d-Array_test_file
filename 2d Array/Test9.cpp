#include <iostream>

void displaySeat(int seats[][5], int row, int col);
void bookSeat(int user_row, int user_col, int seats[][5], int row, int col);

int main() {
	int seats[5][5] = {
		{0, 1, 0, 0, 1}, // Row 0
		{0, 0, 0, 1, 0}, // Row 1
		{1, 1, 0, 0, 0}, // Row 2
		{0, 0, 0, 1, 1}, // Row 3
		{0, 0, 0, 0, 0}  // Row 4
	};
	while (true) {
		std::cout << std::endl;
		std::cout << "------------Display Seat---------\n";
		displaySeat(seats, 5, 5);
		std::cout << "----------------Seats------------\n";
		std::cout << "Enter Row to book:";
		int row{}, col{};
		std::cin >> row;
		std::cout << "Enter  Col to book: ";
		std::cin >> col;
		bookSeat(row, col, seats, 5, 5);
	}

}
void displaySeat(int seats[][5], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			std::cout << seats[i][j] << ", ";
		}
		std::cout << "\n";
	}
}
void bookSeat(int user_row, int user_col, int seats[][5], int row, int col) {
	if (user_row < 0 || user_row >= row || user_col < 0 || user_col >= col) {
		return;
	}
	if (seats[user_row][user_col] == 0) {
		seats[user_row][user_col] = 1;
		std::cout << "The seat booked successfully at\n";
		std::cout << "Row: " << user_row << " Col: " << user_col;
	} else {
		std::cout << "The seat is already taken\n";
	}
}