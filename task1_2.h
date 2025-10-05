#include "declarare.h"

void task1(int coloana, int rotatie) {
    while (rotatie) {
        int aux = mat[nr_linii - 1][coloana];
        for (int i = nr_linii - 1; i > 0; --i) {
            mat[i][coloana] = mat[i - 1][coloana];
        }
        mat[0][coloana] = aux;
        rotatie--;
    }
}
void task2() {
    nr_combinatii = 0;
    points = 0;
    frecv = calloc(11, sizeof(int));
    for (int i = 0; i < 3; ++i) {
        int max_length = -1, max_simbol = -1, simbol_curent = -1, length_curent = 1;
        simbol_curent = mat[i][0];
        for (int j = 1; j < nr_coloane; ++j) {
            if (mat[i][j] == simbol_curent) {
                length_curent++;
            } else {
                length_curent = 1;
            }
            if (length_curent > max_length) {
                max_length = length_curent;
                max_simbol = simbol_curent;
            }
            simbol_curent = mat[i][j];
        }
        if (max_length >= 3) {
            if (max_simbol == 7) {
                nr_combinatii++;
                points += 2 * max_length;
            } else {
                nr_combinatii++;
                points += max_length;
            }
        }
    }

    for (int j = 1; j < nr_coloane - 1; ++j)
    {
        if (mat[1][j] == mat[0][j - 1] && mat[1][j] == mat[2][j + 1]) {
            if (mat[1][j] == mat[0][j + 1] && mat[1][j] == mat[2][j - 1]) {
                if (mat[1][j] == 7) {
                    nr_combinatii++;
                    points += 42;
                } else {
                    nr_combinatii++;
                    points += 21;
                }
            } else {
                if (mat[1][j] == 7) {
                    nr_combinatii++;
                    points += 14;
                } else {
                    nr_combinatii++;
                    points += 7;
                }
            }
        } else {
            if (mat[1][j] == mat[0][j + 1] && mat[1][j] == mat[2][j - 1]) {
                if (mat[1][j] == 7) {
                    nr_combinatii++;
                    points += 14;
                } else {
                    nr_combinatii++;
                    points += 7;
                }
            }
        }
    }
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < nr_coloane; ++j) {
            frecv[mat[i][j]]++;
        }
    }
    int nr_distincte = 0;
    for (int i = 0; i < 10; ++i) {
        if (frecv[i]) {
            nr_distincte++;
        }
    }
    if (nr_distincte <= 2) {
        points += 100;
    }
    else if (nr_distincte <= 4) {
        points += 15;
    }
}
