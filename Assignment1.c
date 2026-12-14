#include<stdio.h>
int main(){
//	read 6numbers
int numbers[6];
int i,j;
printf("Enter 6 numbers:\n");
for(i=0; i < 6; i++){
	scanf("%d",&numbers[i]);
	
}
//bubble sort
for (i=0; i<6-1; i++){
	for(j=0; j<6-i-1;j++){
		if(numbers[j] > numbers[j+1]){
//			swap
           int temp = numbers[j];
           numbers[j] = numbers[j+1];
           numbers[j + 1] = temp;
		}
	}
}
//print in ascending order
printf("\nSorted: ");
for(i=0; i<6; i++){
	printf("%d", numbers[i]);
	if(i<5){
		printf(" ");
	}
}
return 0;
}