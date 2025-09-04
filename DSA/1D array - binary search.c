#include <stdio.h>
int main(){
	int i,j,n,target,found=0;
	printf("Enter the size of array : ");
	scanf("%d",&n);
	printf("Enter the element to be searched : ");
	scanf("%d",&target);
	int arr[n];
	printf("Enter the elements in the array : ");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int low=0,high =n-1;
	while (low<=high){
		int mid = (low+high)/2;
		if(arr[mid]==target){
			printf("%d found at index %d",target,mid);
			found = 1;
			break;
		}
		else if(arr[mid]<target){
			low = mid+1;
		}
		else{
			high = mid-1;
		}
	}
	if(!found){
		printf("%d not found in the array!!",target);
	}
	return 0;
}
