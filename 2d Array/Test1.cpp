#include <iostream>
//2d array test 1
//Grade = A

int main(){
	int warehouse[2][5] = {
    { 5, 2, 10, 5, 20 },  // Aisle 0
    { 8, 4, 3,  2, 10 }   // Aisle 1
};
int total_box = 0;
for(int i = 0; i < 2; i++){
	for(int j=0; j < 5; j++){
		total_box += warehouse[i][j];
	}
}
std::cout << "Total Box: " << total_box;

}