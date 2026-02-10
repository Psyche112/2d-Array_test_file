#include <iostream>

int main(){
	int batch[3][4] = {
    { 2, 5, 10, 8 },
    { 3, 7, 9, 12 },
    { 4, 11, 20, 6 }
};
int good_parts = 0;
for(int i=0; i < 3; i++){
	for(int j = 0; j < 4; j++){
		if(batch[i][j] % 2 == 0){
		good_parts = good_parts + 1;
		}
		}
	}
	std::cout << "Quality Report: " << good_parts << " Good Parts found";
}