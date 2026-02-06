#include <stdio.h>
int main(){
	int i,n,search,found =0;
	
	printf("Enter the number of elements in the array:");
	scanf("%d", &n);
	
	printf("Enter the elements in the array:\n");
	int arr[n];
	
	for(i = 0;i < n;i++){
		scanf("%d", &arr[i]);
	}
	
	printf("Enter the element to search in the array:");
	scanf("%d", &search);
	
	for(i = 0; i < n; i++){
		if(arr[i] == search){
			found =1;
			printf("Element %d found at the index %d", search,i);
			break;
		}
	}
	
	if(!found){
		printf("Element %d not found in the array", search);
	}
	
	return 0;
}
