#include "declarare.h"
void back(int suma, int index_i, int index_j, int final_i, int final_j) {
    for (int i = 1; i <= 4; ++i) {
        if (suma >= minim_posibil_task6)
            return;
        if (index_i == final_i && index_j == final_j) {
            if (suma < minim_posibil_task6) {
                minim_posibil_task6 = suma;
            }
            mat_aux_task6[index_i][index_j] = 0;
            return;
        }
        mat_aux_task6[index_i][index_j] = 1;
        if (i == 1) {
            if (index_j == final_j || mat_aux_task6[index_i][index_j + 1]) {
            } else {
                back(suma + mat[index_i][index_j + 1], index_i, index_j + 1, final_i, final_j);
            }
        }
        if (i == 2) {
            if (index_i == 2 || mat_aux_task6[index_i + 1][index_j]) {
            } else {
                back(suma + mat[index_i + 1][index_j], index_i + 1, index_j, final_i, final_j);
            }
        }
        if (i == 3) {
            if (index_j == 0 || mat_aux_task6[index_i][index_j - 1]) {
            } else {
                back(suma + mat[index_i][index_j - 1], index_i, index_j - 1, final_i, final_j);
            }
        }
        if (i == 4) {
            if (index_i == 0 || mat_aux_task6[index_i - 1][index_j]) {
            } else {
                back(suma + mat[index_i - 1][index_j], index_i - 1, index_j, final_i, final_j);
            }
        }
        mat_aux_task6[index_i][index_j] = 0;
    }
}

int contour = 20;
void backback(int suma, int index_i, int index_j, int max_j) {
    if (index_j + contour == max_j) {
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 0, index_j + contour);
        if (suma + minim_posibil_task6 < dp[0][index_j + contour])
            dp[0][index_j + contour] = suma + minim_posibil_task6;
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 1, index_j + contour);
        if (suma + minim_posibil_task6 < dp[1][index_j + contour])
            dp[1][index_j + contour] = suma + minim_posibil_task6;
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 2, index_j + contour);
        if (suma + minim_posibil_task6 < dp[2][index_j + contour])
            dp[2][index_j + contour] = suma + minim_posibil_task6;
    } else {
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 0, index_j + contour);
        backback(suma + minim_posibil_task6, 0, index_j + contour, max_j);
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 1, index_j + contour);
        backback(suma + minim_posibil_task6, 1, index_j + contour, max_j);
        minim_posibil_task6 = __INT_MAX__;
        back(0, index_i, index_j, 2, index_j + contour);
        backback(suma + minim_posibil_task6, 2, index_j + contour, max_j);
    }
}

void task6() {
    minim_posibil_task6 = __INT_MAX__;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < nr_coloane; ++j) {
            if (i == 0 && j == 0)
                continue;
            mat[i][j] = mat[i][j] - mat[0][0];
            if (mat[i][j] < 0)
                mat[i][j] *= -1;
        }
    }
    mat_aux_task6[0][0] = 1;
    mat[0][0] = 0;
    int max_j = contour;
    int ajut_j = 0;
    if (nr_coloane > 30) {
        if (nr_coloane > 40)
            return;
        while (max_j < nr_coloane - 1) {
            backback(0, 0, ajut_j, max_j);
            max_j += contour;
            ajut_j += contour;
        }
        if (max_j > nr_coloane - 1) {
            back(0, 0, ajut_j, 2, nr_coloane - 1);
            int min1 = minim_posibil_task6;
            minim_posibil_task6 = __INT_MAX__;
            back(0, 1, ajut_j, 2, nr_coloane - 1);
            int min2 = minim_posibil_task6;
            minim_posibil_task6 = __INT_MAX__;
            back(0, 2, ajut_j, 2, nr_coloane - 1);
            int min3 = minim_posibil_task6;
            minim_posibil_task6 = __INT_MAX__;
            if (dp[0][ajut_j] + min1 <= dp[1][ajut_j] + min2 && dp[0][ajut_j] <= dp[2][ajut_j])
                dp[2][nr_coloane - 1] = dp[0][ajut_j] + min1;
            else if (dp[1][ajut_j] + min1 <= dp[0][ajut_j] + min2 && dp[1][ajut_j] <= dp[2][ajut_j])
                dp[2][nr_coloane - 1] = dp[1][ajut_j] + min2;
            else if (dp[2][ajut_j] + min1 <= dp[0][ajut_j] + min2 && dp[2][ajut_j] <= dp[1][ajut_j])
                dp[2][nr_coloane - 1] = dp[2][ajut_j] + min3;
        }
        minimminim = dp[2][nr_coloane - 1];
    } else {
        back(0, 0, 0, 2, nr_coloane - 1);
        minimminim = minim_posibil_task6;
    }
    free(mat);
    free(mat_aux_task6);
}
