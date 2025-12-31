#include<stdio.h>

void Insert(int arr[], int n, int size);

void Delete(int arr[], int n);

void Traverse(int arr[], int n);

int main(){
	int i=0, n, arr[50], item, size=50, k, option;
	
	printf("Enter the no of elements: ");
	scanf("%d", &n);
	
	printf("Now enter the elements:\n");
	for(i=0; i < n; i++){
		scanf("%d", &arr[i]);
	}
	
	do{
		printf("\n1) Insert an element to a particular location \n2) Delete an element from a particualar location \n3) Traverse \n4) Exit \nChoose an option:");
		scanf("%d", &option);
		
		switch(option) {
			case 1:
			Insert(arr, n, size);
			n++;
			break;
			
			case 2:
			Delete(arr, n);
			n--;
			break;
			
			case 3:
			Traverse(arr, n);
			break;
			
			case 4:
			printf("Exiting the program!");
			break;
		}
	}while(option != 4);


	return 0;
}


void Insert(int arr[], int n, int size){
	int item, pos;
	
	if(n-1==size){
		printf("Overflow!!! Can't insert");
	} else{
	
		printf("Enter the Item to be inserted: ");
		scanf("%d", &item);
		printf("Enter the position to be inserted: ");
		scanf("%d", &pos);
		pos--;
		for(int i=n-1; i>=pos; i--){
			arr[i+1] = arr[i];
		}
		
		arr[pos] = item;
		printf("%d is inserted successfully!\n", item);
	}
}

void Delete(int arr[], int n){
	int pos, item;
	
	if(n-1 == 0){
		printf("Underflow!!! Can't delete");
	} else{
	
		printf("Enter the position of the item you want to delete: ");
		scanf("%d", &pos);
		pos--;
		item = arr[pos];
		
		for(int i=pos; i<n; i++){
			arr[i] = arr[i+1];
		}
		
		printf("%d is successfully deleted!\n", item);
	}
}

void Traverse(int arr[], int n){
	printf("The array elements are:\n");
	for(int i=0; i<n; i++){
		printf("%d\n", arr[i]);
	}
}
