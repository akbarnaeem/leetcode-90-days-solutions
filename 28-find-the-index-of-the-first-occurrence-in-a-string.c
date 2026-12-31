#include <string.h>

int strStr(char* haystack, char* needle) {
    int n = (int)strlen(haystack);
    int m = (int)strlen(needle);
    if (m == 0) return 0;
    for (int i = 0; i <= n - m; i++) {
        if (strncmp(haystack + i, needle, m) == 0) {
            return i;
        }
    }
    return -1;
}