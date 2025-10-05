#include "declarare.h"
#include "task1_2.h"
#include "task3_5.h"
#include "task6.h"
void rulare() {
    scanf("%d", &task);
    mat = malloc(1001 * sizeof(int *));
    dp = calloc(1001, sizeof(int));
    scanf("%d%d", &nr_linii, &nr_coloane);
    for (int i = 0; i < nr_linii; ++i) {
        mat[i] = malloc(501 * sizeof(int));
        dp[i] = calloc(501, sizeof(int));
    }
    for (int i = 0; i < nr_linii; ++i) {
        for (int j = 0; j < nr_coloane; ++j) {
            dp[i][j] = __INT_MAX__;
            scanf("%d", &mat[i][j]);
        }
    }
    if (task == 1) {
        scanf("%d%d", &coloana, &rotatie);
        task1(coloana, rotatie);
        for (int i = 0; i < nr_linii; ++i) {
            for (int j = 0; j < nr_coloane; ++j) {
                printf("%d ", mat[i][j]);
            }
            printf("\n");
        }
    }
    else if (task == 2) {
        task2();
        printf("%d\n%d\n", nr_combinatii, points);
    }
    else if (task == 3) {
        task3();
        printf("%d\n", points_total);
    }
    else if (task == 4) {
        task4();
        printf("%d\n", maxim_posibil_task4);
    }
    else if (task == 5) {
        task5();
        printf("%d\n", maxim_posibil_task5);
    }
    else if (task == 6) {
        minimminim = __INT_MAX__;
        mat_aux_task6 = calloc(1001, sizeof(int *));
        for (int i = 0; i < nr_linii; ++i) {
            mat_aux_task6[i] = calloc(501, sizeof(int));
        }
        task6();
        printf("%d\n", minimminim);
    }
}
