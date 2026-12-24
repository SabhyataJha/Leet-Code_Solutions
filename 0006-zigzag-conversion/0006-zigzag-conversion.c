#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = (int)strlen(s);
    if (numRows <= 1 || numRows >= n) {
        char* copy = (char*)malloc((size_t)n + 1);
        if (!copy) return NULL;
        memcpy(copy, s, (size_t)n + 1);
        return copy;
    }

    // Allocate row buffers (each can hold at most n chars + '\0')
    char** rows = (char**)malloc((size_t)numRows * sizeof(char*));
    int* lens = (int*)calloc((size_t)numRows, sizeof(int));
    for (int r = 0; r < numRows; r++) {
        rows[r] = (char*)malloc((size_t)n + 1);
    }

    int currRow = 0;
    int dir = 1; // +1 for down, -1 for up

    for (int i = 0; i < n; i++) {
        rows[currRow][lens[currRow]++] = s[i];

        if (currRow == 0) {
            dir = 1;
        } else if (currRow == numRows - 1) {
            dir = -1;
        }
        currRow += dir;
    }

    // Concatenate all rows into the result buffer
    char* result = (char*)malloc((size_t)n + 1);
    int pos = 0;
    for (int r = 0; r < numRows; r++) {
        memcpy(result + pos, rows[r], (size_t)lens[r]);
        pos += lens[r];
        free(rows[r]);
    }
    result[pos] = '\0';

    free(rows);
    free(lens);
    return result;
}