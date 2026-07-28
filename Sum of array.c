int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Allocate memory for the result array containing 2 indices
    int* result = (int*)malloc(2 * sizeof(int));
    
    // Check every possible pair of elements
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            // If a pair matches the target, save indices and return
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2; // Tell the caller the result size is 2
                return result;
            }
        }
    }
    
    // If no solution is found
    *returnSize = 0;
    free(result);
    return NULL;
}
