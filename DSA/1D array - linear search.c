#include <stdio.h>
int main(){
	int i,j,n,target;
	printf("Enter the size of the array : ");
	scanf("%d",&n);
	printf("Enter the element you want to search : ");
	scanf("%d",&target);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++){
		if(arr[i]==target){
			printf("%d found at index %d",target,i);
			break;
		}
	}
	return 0;
}
