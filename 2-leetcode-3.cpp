#include<stdio.h>
int removeDuplicates(int* nums, int numsSize) {
    int k=0;
    for(int i=1;i<numsSize;i++){
    if(nums[i]!=nums[i+1]){
        nums[k]=nums[i];
        k++;
    }
 }   
 return k;
}
int main(){
    int length;
    printf("Enter the length of an array: ");
    scanf("%d",&length);
    int nums[length];
    printf("Enter the elements of array ");
    for(int i=0;i<length; i++){
        scanf("%d",&nums[i]);
    }   
    int k=removeDuplicates(nums, length);
    printf("The value of k is: %d\n",k);
    printf("The array is: ");
    for(int i=0;i<k;i++){
        printf("%d ",nums[i]);
    }
    return 0;
}
