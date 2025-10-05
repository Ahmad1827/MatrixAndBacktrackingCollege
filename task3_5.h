#include "declarare.h"

void task3() {
    points_total = 0;
    scanf("%d", &numar_operatii_task3);
    for (int i = 1; i <= numar_operatii_task3; ++i) {
        scanf("%d%d", &coloana_task3, &rotatie_task3);
        task1(coloana_task3, rotatie_task3);
        task2();
        points_total += points;
    }
}

void task4() {
    maxim_posibil_task4 = -1;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < nr_coloane; ++j) {
            int copie_element = mat[i][j];
            for (int k = 0; k <= 9; ++k) {
                mat[i][j] = k;
                task2();
                if (points > maxim_posibil_task4) {
                    maxim_posibil_task4 = points;
                }
            }
            mat[i][j] = copie_element;
        }
    }
}

void task5() {
    maxim_posibil_task5 = -1;
    for (int i = 0; i < nr_coloane - 1; ++i) {
        for (int j = i + 1; j < nr_coloane; ++j) {
            for (int k = 1; k <= nr_linii; ++k) {
                for (int k2 = 1; k2 <= nr_linii; ++k2) {
                    task1(i, 1);
                    task2();
                    if (points > maxim_posibil_task5) {
                        maxim_posibil_task5 = points;
                    }
                }
                task1(j, 1);
            }
        }
    }
}
