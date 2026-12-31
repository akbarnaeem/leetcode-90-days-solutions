class Solution {
    public int[] sortedSquares(int[] nums) {
        int n = nums.length;
        int[] result = new int[n];

        int head = 0;
        int tail = n - 1;
        int pos = n - 1;

        while (head <= tail) {
            int headSquare = nums[head] * nums[head];
            int tailSquare = nums[tail] * nums[tail];

            if (headSquare > tailSquare) {
                result[pos] = headSquare;
                head++;
            } else {
                result[pos] = tailSquare;
                tail--;
            }
            pos--;
        }

        return result;
    }
}