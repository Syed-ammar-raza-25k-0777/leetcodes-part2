#include<stdio.h>
#include<stdlib.h>
void moveZeroes(int* nums, int numsSize){
	int swap,j;
	for(int i=0;i<numsSize;i++){
		j=1;
		if(nums[i]==0){
			swap=nums[i];
			nums[i]=nums[numsSize-j];
			nums[numsSize-j]=swap;
			j++;
			numsSize--;
		}
	}
	for(int i=0;i<numsSize;i++){
		for(int j=0;j<numsSize-i-1;j++){
			if(nums[j]>nums[j+1]){
				swap=nums[j];
				nums[j]=nums[j+1];
				nums[j+1]=swap;
			}
		}
	}
	
}
int main(){
	int length;
	printf("Enter the length of array: ");
	scanf("%d",&length);
	int*numbers=(int*)malloc(length*sizeof(int));
    if (numbers==NULL){
        printf("Memory allocation failed.\n");
        return 1;
    }
	printf("Enter the elements of array: ");
	for(int i=0; i<length;i++){
		scanf("%d",&numbers[i]);
	}
	moveZeroes(numbers,length);
	
	printf("\nPrinting the elements of array: ");
	for(int i=0; i<length;i++){
		printf("%d ",numbers[i]);
	}
	
	
	return 0;
}
