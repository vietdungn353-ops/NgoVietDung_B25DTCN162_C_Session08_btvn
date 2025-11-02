#include<stdio.h>
int main(){
	int t ;
	printf("Hay nhap vao so phan tu cua mang : ") ;
	scanf("%d", &t) ;
	float arr[t] ;
	
	for(int i=0; i<t; i++){
		printf("Hay nhap phan tu thu %d : ", i+1) ;
		scanf("%f", &arr[t]) ;
	}
	
	return 0;
}
