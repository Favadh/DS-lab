#include<stdio.h>

int linearSearch(int arr[], int size, int target);
int binarySearch(int arr[], int size, int target);

int main(){

	int target, result, option;
	
	int sortedArr = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
	int size = sizeof(sortedArr) / sizeof(sortedArr[0]);
	
	do{
	
		printf("\n1) Linear search \n2) Binary search \nChoose an option:");
		scanf("%d", &option);
		
		switch(option){
			
			case 1:
				printf("The sorted array is: ");
				for(int i=0; i<size; i++){
					printf("%d\n", sortedArr[i]);
				}
				printf("Enter the no to be searched: ");
				scanf("%d", &target);
				
				result = binarySearch(sortedArr, size, target);
				if(result){
					printf("%d is found on the array!", target);
				} else{
					printf("%d is not found on the array!", target)
				}
			break;
			
			case 2:
				printf("The sorted array is: ");
				for(int i=0; i<size; i++){
					printf("%d\n", sortedArr[i]);
				}
				printf("Enter the no to be searched: ");
				scanf("%d", &target);
				
				result = linearSearch(sortedArr, size, target);
				if(result){
					printf("%d is found on the array!", target);
				} else{
					printf("%d is not found on the array!", target)
				}
			break;
			
			case 3:
				printf("Exiting the program!!!");
			break;
			
			default:
				printf("Invalid option !!!!");
		}
	
	}while(option != 3);
	

	return 0;
}


int linearSearch(int arr[], int size, int target){
	for(int i=0; i<size; i++){
		if(arr[i] == target){
			return arr[i]
		}
	}
	
	return -1;
}


int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    // Continue the loop as long as the search space is valid
    while (low <= high) {
        // Calculate the middle index
        int mid = (high + low) / 2;

        // Check if the target is at the middle
        if (arr[mid] == target) {
            return mid; // Target found, return its index
        }

        // If the target is greater than the middle element,
        // it must be in the right half of the array.
        if (arr[mid] < target) {
            low = mid + 1; // Discard the left half
        }
        // If the target is smaller than the middle element,
        // it must be in the left half of the array.
        else {
            high = mid - 1; // Discard the right half
        }
    }

    // If the loop finishes, the target was not found in the array.
    return -1;
}
