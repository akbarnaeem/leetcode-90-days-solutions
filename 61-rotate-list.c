#include <stddef.h>

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0) {
        return head;
    }

    int len = 1;
    struct ListNode* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
        ++len;
    }

    k %= len;
    if (k == 0) {
        return head;
    }

    tail->next = head;

    int steps_to_new_tail = len - k;
    struct ListNode* new_tail = tail;
    while (steps_to_new_tail > 0) {
        new_tail = new_tail->next;
        --steps_to_new_tail;
    }

    struct ListNode* new_head = new_tail->next;
    new_tail->next = NULL;
    return new_head;
}