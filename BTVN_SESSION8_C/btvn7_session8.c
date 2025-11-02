#include<stdio.h>
int main(){
	int i ;
	printf("Hay nhap vao so phan tu trong mang : ");
	scanf("%d", &i) ;
	int arr[i] ; 
	for(int t = 0; t<i; t++){
		printf("Hay nhap phan tu thu %d : ", t+1);
		scanf("%d", &arr[t]) ;
	if(arr[t]%2==0){
		printf("Hay nhap lai phan tu tren") ;
		break ;
		}
	}	
	return 0;
}
