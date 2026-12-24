/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

#include <stdlib.h>

void backtrack(int n, int k, int start, int depth,
               int *path, int **res, int *returnSize,
               int *returnColumnSizes) {

    if (depth == k) {
        res[*returnSize] = malloc(k * sizeof(int));

        for (int i = 0; i < k; i++)
            res[*returnSize][i] = path[i];

        returnColumnSizes[*returnSize] = k;
        (*returnSize)++;
        return;
    }

    for (int i = start; i <= n - (k - depth) + 1; i++) {
        path[depth] = i;

        backtrack(n, k, i + 1, depth + 1,
                  path, res, returnSize, returnColumnSizes);
    }
}

int** combine(int n, int k, int* returnSize,
              int** returnColumnSizes) {

    *returnSize = 0;

    long long total = 1;

    for (int i = 1; i <= k; i++)
        total = total * (n - i + 1) / i;

    int **res = malloc(total * sizeof(int*));

    *returnColumnSizes = malloc(total * sizeof(int));

    int *path = malloc(k * sizeof(int));

    backtrack(n, k, 1, 0, path, res,
              returnSize, *returnColumnSizes);

    free(path);

    return res;
}