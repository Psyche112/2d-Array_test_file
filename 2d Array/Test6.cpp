#include <iostream>
#include <vector>
#include <string>

void displayImage(int image[][4], int image_col, int image_row);
void applyThreshold(int image[][4], int image_col, int image_row);
int countBrightPixel(int image[][4], int image_col, int image_row);

int main() {

    int image[4][4] = {
        { 50, 120, 200, 80 },
        { 99, 101, 10, 250 },
        { 40, 20, 100, 90 },
        { 0, 255, 30, 150 }
    };
    std::cout << "Displaying original matrix values: \n";
    displayImage(image, 4, 4);
    std::cout << "--------------------------------------\n";
    std::cout << "Displaying modifies matrix value: \n";
    applyThreshold(image, 4, 4);
    std::cout << "--------------------------------------\n";
    int one_count = countBrightPixel(image, 4, 4);
    std::cout << "Number 1 count: " << one_count;
}
void displayImage(int image[][4], int image_col, int image_row) {
    for (int i = 0; i < image_col; i++) {
        for (int j = 0; j < image_row; j++) {
            std::cout << image[i][j] << ", ";
        }
        std::cout << std::endl;
    }
}
void applyThreshold(int image[][4], int image_col, int image_row) {
    for (int i = 0; i < image_col; i++) {
        for (int j = 0; j < image_row; j++) {
            if (image[i][j] < 100) {
                image[i][j] = 0;
            }
            else if (image[i][j] >= 100) {
                image[i][j] = 1;
            }
            std::cout << image[i][j] << ", ";
        }
        std::cout << std::endl;
    }
}
int countBrightPixel(int image[][4], int image_col, int image_row) {
    int num_one_counter{0};
    for (int i = 0; i < image_col; i++) {
        for (int j = 0; j < image_row; j++ ) {
            if (image[i][j] == 1) {
                num_one_counter += 1;
            }
        }
    }
    return num_one_counter;
}