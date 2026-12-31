#include <limits.h>

static int max_int(int a, int b) {
    return (a > b) ? a : b;
}

static int min_int(int a, int b) {
    return (a < b) ? a : b;
}

double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    if (nums1Size > nums2Size) {
        return findMedianSortedArrays(nums2, nums2Size, nums1, nums1Size);
    }

    int low = 0;
    int high = nums1Size;
    int half_len = (nums1Size + nums2Size + 1) / 2;

    while (low <= high) {
        int i = low + (high - low) / 2;
        int j = half_len - i;

        int max_left1 = (i == 0) ? INT_MIN : nums1[i - 1];
        int min_right1 = (i == nums1Size) ? INT_MAX : nums1[i];

        int max_left2 = (j == 0) ? INT_MIN : nums2[j - 1];
        int min_right2 = (j == nums2Size) ? INT_MAX : nums2[j];

        if (max_left1 <= min_right2 && max_left2 <= min_right1) {
            if (((nums1Size + nums2Size) & 1) == 1) {
                return (double)max_int(max_left1, max_left2);
            }
            int left_max = max_int(max_left1, max_left2);
            int right_min = min_int(min_right1, min_right2);
            return (left_max + right_min) / 2.0;
        } else if (max_left1 > min_right2) {
            high = i - 1;
        } else {
            low = i + 1;
        }
    }

    return 0;
}