#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5};
	int i ;
	for(i=0;i<5;i++){
		if (arr[i]%2!=0){
			arr[i]+=2;
		}
		else{
			arr[i]+=3;
		}
		
	}
	printf("Mang moi sau khi thay doi:");
	for (i = 0; i < 5; i++) {
        printf("%d%s", arr[i], (i < 4 ? ", " : ""));
    }
    printf("]\n");
}
