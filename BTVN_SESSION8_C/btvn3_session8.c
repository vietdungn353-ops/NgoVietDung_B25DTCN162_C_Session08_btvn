#include<stdio.h>
int main(){
	int flag=0, arr[5]= {121, 655, 45, 987, 343} ;
	for(int i = 0; i<5 ; i++){
		if(arr[i]%2==0){
			printf("%d ", arr[i]) ;
			flag=1 ;
	}
	}
	if(flag == 0){
		printf("Mang khong chua so chan.") ;
	}
	return 0;
}
