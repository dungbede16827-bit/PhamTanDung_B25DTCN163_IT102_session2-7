#include <stdio.h>
int main () {
	//in bien 12345 
	int number = 12345;
	//tach gia tri tung so
	int so_1 = 12345 / 8000 , so_2 = 12345 / 5000 , so_3 = 12345 / 3500;
	float so_4 = 12345 / 3086.25 , so_5 = 12345 / 2469.0;
	// tinh tong cac so tach roi
	int total = so_1 + so_2 + so_3 + so_4 + so_5;
	// in ket qua
	printf ("ket qua tong la %d ",total);
	
	
	
	
	return 0;
}
