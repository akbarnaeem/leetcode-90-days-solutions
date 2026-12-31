#include <stdlib.h>
#include <string.h>

char* addBinary(char* a, char* b) {
    int i = (int)strlen(a) - 1;
    int j = (int)strlen(b) - 1;
    int max_len = (i > j) ? i : j;

    /* At most max_len + 1 digits plus '\0' */
    char* res = (char*)malloc((size_t)max_len + 3);
    if (res == NULL) {
        return NULL;
    }

    int idx = 0;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) {
            sum += a[i] - '0';
            i--;
        }
        if (j >= 0) {
            sum += b[j] - '0';
            j--;
        }
        res[idx++] = (char)((sum % 2) + '0');
        carry = sum / 2;
    }
    res[idx] = '\0';

    /* Reverse res in place so it reads left-to-right */
    for (int left = 0, right = idx - 1; left < right; left++, right--) {
        char tmp = res[left];
        res[left] = res[right];
        res[right] = tmp;
    }

    return res;
}