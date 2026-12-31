#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
    int key;
    int value;
    bool occupied;
} TwoSumEntry;

static uint32_t two_sum_hash(int key, uint32_t mask) {
    uint32_t x = (uint32_t)key;
    x ^= x >> 16;
    x *= 0x7feb352dU;
    x ^= x >> 15;
    x *= 0x846ca68bU;
    x ^= x >> 16;
    return x & mask;
}

static size_t two_sum_cap(int numsSize) {
    size_t target_cap = (size_t)numsSize * 2;
    size_t cap = 16;
    while (cap < target_cap) {
        cap <<= 1;
    }
    return cap;
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize = 0;
    if (nums == NULL || numsSize < 2) {
        return NULL;
    }

    size_t cap = two_sum_cap(numsSize);
    uint32_t mask = (uint32_t)(cap - 1);
    TwoSumEntry* table = (TwoSumEntry*)calloc(cap, sizeof(TwoSumEntry));
    if (table == NULL) {
        return NULL;
    }

    for (int i = 0; i < numsSize; ++i) {
        int complement = target - nums[i];
        uint32_t idx = two_sum_hash(complement, mask);

        while (table[idx].occupied) {
            if (table[idx].key == complement) {
                int* ans = (int*)malloc(2 * sizeof(int));
                if (ans != NULL) {
                    ans[0] = table[idx].value;
                    ans[1] = i;
                    *returnSize = 2;
                }
                free(table);
                return ans;
            }
            idx = (idx + 1U) & mask;
        }

        uint32_t slot = two_sum_hash(nums[i], mask);
        while (table[slot].occupied) {
            slot = (slot + 1U) & mask;
        }
        table[slot].key = nums[i];
        table[slot].value = i;
        table[slot].occupied = true;
    }

    free(table);
    return NULL;
}