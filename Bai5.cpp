#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5};
	int min=arr[0];
	int max=arr[0];
	int i;
	for(i=1;i<5;i++){
        if(arr[i]>max){
		max=arr[i];
		}
        if(arr[i]<min){
		min=arr[i];
		}
	}
		printf("PhanTuLonNhat:%d\n",max);
		printf("PhanTuNhoNhat:%d",min);
	}
