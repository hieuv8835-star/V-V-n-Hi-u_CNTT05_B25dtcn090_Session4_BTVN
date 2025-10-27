#include <stdio.h>;n
int main(){
	int number_01;
	printf("nhap vao so nguyen :");
	scanf("%d", &number_01);
	if(number_01 % 2 == 0){
	printf("number_01 la so chan");
}	else if (number_01 % 2 != 0 ){
	printf("number_01 la so le");
}
return 0;
}
