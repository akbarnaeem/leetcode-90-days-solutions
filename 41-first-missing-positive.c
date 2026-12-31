int firstMissingPositive(int* nums, int numsSize) {
    int i = 0;
    while (i < numsSize) {
        int val = nums[i];
        if (val >= 1 && val <= numsSize && nums[val - 1] != val) {
            int tmp = nums[i];
            nums[i] = nums[val - 1];
            nums[val - 1] = tmp;
        } else {
            i++;
        }
    }

    for (int idx = 0; idx < numsSize; idx++) {
        if (nums[idx] != idx + 1) {
            return idx + 1;
        }
    }
    return numsSize + 1;
}