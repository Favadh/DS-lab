#include<stdio.h>

void smallest(int arr[], int size);
void biggest(int arr[], int size);
void sorting(int arr[], int size);

int main(){

	int arr[]={5,4,3,2,1};
	int size = sizeof(arr)/sizeof(arr[0]);
	
	sorting(arr, size);
	smallest(arr, size);
	biggest(arr, size);

	return 0;
}

void smallest(int arr[], int size){
	
	printf("The smallest element on the array is: %d\n", arr[0]);
}

void biggest(int arr[], int size){
	
	printf("The biggest element on the array is: %d\n", arr[size-1]);
}

void sorting(int arr[], int size){
	
	int temp;
	
	// Sorting Code:
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			if(arr[j] > arr[j+1]){
				temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;		
			}
		}
	}
}
