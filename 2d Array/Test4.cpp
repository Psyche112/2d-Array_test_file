#include <iostream>

int main(){
	int sales[3][4] = {
    { 100, 200, 150, 50 },  // Region 1
    { 50, 50, 50, 50 },     // Region 2
    { 300, 10, 5, 20 }      // Region 3
};
	int row_1 = 0, row_2 = 0, row_3 = 0; 
	for(int i = 0; i < 3; i++){
		for(int j=0; j < 4; j++){
			if(i == 0){
				row_1 += sales[i][j];
			}
			else if(i == 1){
				row_2 += sales[i][j];
			}
			else if(i == 2){
				row_3 += sales[i][j];
			}
			}
		}
		std::cout << "Region 1 Total: "<<row_1<<"\n";
		std::cout << "Region 2 Total: "<<row_2<<"\n";
		std::cout << "Region 3 Total: "<<row_3;
	}