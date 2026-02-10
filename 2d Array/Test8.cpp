#include <iostream>
void averageServerLoad(int server_loads[][4], int row, int col);
int main() {
	int server_loads[3][4] = {
		{ 45, 50, 55, 60 },  // Cluster 0 (Safe)
		{ 90, 85, 95, 92 },  // Cluster 1 (Critical)
		{ 70, 75, 80, 78 }   // Cluster 2 (Safe)
	};

	averageServerLoad(server_loads, 3, 4);
	return 0;
}
void averageServerLoad(int server_loads[][4], int row, int col) {
	int row_sums[3] = {0, 0, 0};
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			row_sums[i] = row_sums[i] + server_loads[i][j];
		}
		row_sums[i] = row_sums[i] / 4;
		if (row_sums[i] > 80) {
			std::cout << "[Cluster " << i << "] Average: " << row_sums[i] << "% |  Status: CRITICAL\n";
		}
		else {
			std::cout << "[Cluster " << i << "] Average: " << row_sums[i] << "% |  Status: Good\n";
		}
	}
}






