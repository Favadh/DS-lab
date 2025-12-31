#include<stdio.h>

void sort(int arr[], int size);

int main(){	
	int size, arr[20];
	printf("Enter the no of elements: ");
	scanf("%d", &size);
	
	printf("Now enter the elements: ");
	// Inputing array elements:
	for(int i=0; i<size; i++){
		scanf("%d", &arr[i]);
	}
	
	printf("before sorting :\n");
	for(int i=0; i<size; i++){
		printf("%d\n", arr[i]);
	}
	
	sort(arr, size);
	
	//printing the array:
	printf("The sorted array is:\n");
	for(int i=0; i<size; i++){
		printf("%d\n", arr[i]);
	}
	
	return 0;
}

void sort(int arr[], int size){
	
	int temp;
	
	for(int i=0; i<size-1; i++){
		for(int j=0; j<size-i-1; j++){
			if(arr[j] > arr[j+1]){
			
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;		
			}
		}
	}
}
