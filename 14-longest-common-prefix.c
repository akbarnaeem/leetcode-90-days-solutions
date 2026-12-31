#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strs == NULL || strsSize <= 0 || strs[0] == NULL) {
        char* empty = (char*)malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    int col = 0;
    while (strs[0][col] != '\0') {
        char ch = strs[0][col];
        for (int i = 1; i < strsSize; ++i) {
            if (strs[i][col] != ch) {
                goto done;
            }
        }
        ++col;
    }

done:
    {
        char* result = (char*)malloc((size_t)col + 1);
        if (result != NULL) {
            memcpy(result, strs[0], (size_t)col);
            result[col] = '\0';
        }
        return result;
    }
}