class Solution {
    public int[] sortArrayByParity(int[] nums) {
        int head = 0;
        int tail = nums.length - 1;

        while (head < tail) {
            if (nums[head] % 2 == 0) {
                head++;
            } else if (nums[tail] % 2 != 0) {
                tail--;
            } else {
                int temp = nums[head];
                nums[head] = nums[tail];
                nums[tail] = temp;
                head++;
                tail--;
            }
        }

        return nums;
    }
}