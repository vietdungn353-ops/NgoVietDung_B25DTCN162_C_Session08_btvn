#include<stdio.h>
#include<math.h>
int main(){
	int t ;
	printf("Hay nhap so phan tu trong mang : ");
	scanf("%d", &t);
	
	int arr[t];
	
	for(int i=0; i<t; i++){
		printf("arr[%d] : ", i);
		scanf("%d", &arr[i]);
	}
	printf("Mang sau khi nhap la : ");
	for(int i=0; i<t; i++){
		printf("%d  ", arr[i]);
	}
	printf("\nCac so nguyen to trong mang la :");
	for(int i; i<t; i++){
		int n = arr[i];
		int dem = 0;
		if(n>=2){
			for(int j=2; j<=sqrt(n); j++){
				if(n%j==0){
					dem++;
					break;
				}
			}
			if(dem==0)
				printf("%d",n);
		}
	}
	return 0;
}

