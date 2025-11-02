#include<stdio.h>
int main(){
	int arr[5]= {121, 1232, 54, 8765, 5455654}, a;
	for(int i=0; i<5; i++){
		if(arr[i]%2==0)
			a= arr[i] +3 ;
		if(arr[i]%2 != 0)
			a= arr[i] +2 ;
		printf("Phan tu thu %d cua mang moi la : %d\n", i+1, a) ;
	}
	return 0;
}
