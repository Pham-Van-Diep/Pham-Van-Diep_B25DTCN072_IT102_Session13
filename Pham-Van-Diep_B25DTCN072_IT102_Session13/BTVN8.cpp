#include<stdio.h>

int deleteElement(int arr[], int size, int index){
	for(int i=index; i< size; i++){
		arr[i]=arr[i+1];
	}
	return size - 1;
}

int removeDuplicates(int arr[], int size){
	int newSize = size;
	for(int i=0;  i<newSize; i++){
		for(int j=i+1; j<newSize; j++){
			if(arr[i]==arr[j]){
			newSize = deleteElement(arr,newSize,j);
			j--;
			}
		}
	}
	return newSize;
}

int main(){
	int arr[]={2,2,2,3,4,5,6};
	int size = sizeof(arr)/sizeof(arr[0]);
	size = removeDuplicates(arr,size);
	
	printf("Mang sau khi xoa cac phan tu trung lap: ");
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
}