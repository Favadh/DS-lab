#include<stdio.h>

int sum(int arr[], int size);

int main() {

	int arr[] = {5,4,3,2,1};
	int size = sizeof(arr)/sizeof(arr[0]);
	
	int res = sum(arr, size);
	printf("The sum of the array is : %d", res);

	return 0;
}


int sum(int arr[], int size){
	int sum = 0;

	for(int i=0; i < size; i++){
		sum += arr[i];
	}
	
	return sum;

}
