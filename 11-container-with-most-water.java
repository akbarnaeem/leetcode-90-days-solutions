class Solution {
    public int maxArea(int[] height) {
        int head = 0;
        int tail = height.length - 1;
        int maxArea = 0;

        while (head < tail) {
            int width = tail - head;
            int minHeight = Math.min(height[head], height[tail]);
            int area = width * minHeight;

            if (area > maxArea) {
                maxArea = area;
            }

            if (height[head] < height[tail]) {
                head++;
            } else {
                tail--;
            }
        }

        return maxArea;
    }
}