#include <stdio.h>
#include <stdlib.h>

struct Matrix {
    int **arr;
    int rows;
};

void AddRow(struct Matrix *m, int *newRow) {
    int n = 0;
    int **newArr = NULL;

    n = m->rows + 1;

    newArr = (int**)malloc(n * sizeof(int*));
    newArr[0] = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; i += 1) {
        newArr[0][i] = newRow[i];
    }

    for (int i = 0; i < m->rows; i += 1) {
        newArr[i + 1] = m->arr[i];
    }

    if (NULL != m->arr) {
        free(m->arr);
    }

    m->arr = newArr;
    m->rows = n;
}

void AddColumn(struct Matrix *m, int *col) {
    int **newArr = NULL;
    int old = 0;
    int new = 0;
    int n = 0;

    if (0 == m->rows) {
        n = 1;
        newArr = (int**)malloc(sizeof(int*));
        newArr[0] = (int*)malloc(sizeof(int));
        newArr[0][0] = col[0];
        m->arr = newArr;
        m->rows = n;
    }
    else {
        n = m->rows + 1;
        newArr = (int**)malloc(n * sizeof(int*));
        for (int i = 0; i < m->rows; i += 1) {
            old = m->rows - i;
            new = old + 1;

            newArr[i] = (int*)malloc(new * sizeof(int));
            newArr[i][0] = col[i];

            for (int j = 0; j < old; j += 1) {
                newArr[i][j + 1] = m->arr[i][j];
            }
        }
    }

    newArr[m->rows] = (int*)malloc(sizeof(int));

    newArr[m->rows][0] = col[m->rows];

    for (int i = 0; i < m->rows; i += 1) {
        free(m->arr[i]);
    }

    m->arr = newArr;
    m->rows = n;
}

void RemoveRow(struct Matrix *m) {
    if (m->rows) {
        free(m->arr[0]);

        for (int i = 0; i < m->rows; i += 1) {
            m->arr[i - 1] = m->arr[i];
        }

        m->rows -= 1;

        if (0 == m->rows) {
            free(m->arr);
            m->arr = NULL;
        }
    }
}

void RemoveColumn(struct Matrix *m) {
    int n = 0;

    if (m->rows) {
        for (int i = 0; i < m->rows; i += 1) {
            n = m->rows - i;
            
            if (1 == n) {
                free(m->arr[i]);
                m->arr[i] = NULL;
            }
            else {
                for (int j = 1; j < n; j += 1) {
                    m->arr[i][j - 1] = m->arr[i][j];
                }

                m->arr[i] = (int*)realloc(m->arr[i], (n - 1) * sizeof(int));
            }
        }

        m->rows -= 1;

        if (0 == m->rows) {
            free(m->arr);
            m->arr = NULL;
        }
    }
}

void PrintMatrix(struct Matrix *m) {
    if (m->rows) {
        int n = 0;

        for (int i = 0; i < m->rows; i += 1) {
            for (int j = 0; j < i; j += 1) {
                printf(" ");
            }

            n = m->rows - i;

            for (int j = 0; j < n; j += 1) {
                printf("%d ", m->arr[i][j]);
            }

            printf("\n");
        }
    }
}

void FreeMemory(struct Matrix *m) {
    for (int i = 0; i < m->rows; i += 1) {
        free(m->arr[i]);
    }

    free(m->arr);
    m->arr = NULL;
    m->rows = 0;
}

int main() {
    int a[1] = {1};
    int b[2] = {1, 2};
    struct Matrix m;
    m.arr = NULL;
    m.rows = 0;

    AddRow(&m, a);

    PrintMatrix(&m);

    AddRow(&m, b);

    PrintMatrix(&m);

    FreeMemory(&m);

    return 0;
}
