// Problem: Two Sum (LeetCode #1)
// Difficulty: Easy
// Approach: Brute Force
// Time Complexity: O(n²)
// Space Complexity: O(1)

// Given an array and a target, find two numbers
// whose sum equals the target and return their indices
#include <stdlib.h>

typedef struct {
    int value;
    int index;
} Pair;

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
     Pair arr[numsSize];
    for (int k = 0; k < numsSize; k++) {
        arr[k].value = nums[k];
        arr[k].index = k;
    }

    for (int i = 0; i < numsSize - 1; i++) {

        for (int j = 0; j < numsSize - i - 1; j++) {

            if (arr[j].value > arr[j + 1].value) {

                Pair temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    int *result=(int*)malloc(2*(sizeof(int)));
    *returnSize=2;
    int i=0, j=numsSize-1;

    while(i<=j)
    {
        if((arr[i].value+arr[j].value)==target)
        {
        result[0]=arr[i].index;
        result[1]=arr[j].index;
        return result;
        }
       else if((arr[i].value+arr[j].value)<target)
       i++;
       else
       j--;
    }
    return NULL;
}