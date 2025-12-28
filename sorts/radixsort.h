//
// Created by Mac on 27.12.2025.
//

#ifndef ALGORITH_RADIXSORT_H
#define ALGORITH_RADIXSORT_H

int digit(int value, int i) {
    return (value %  (int) std::pow(10, i)) / std::pow(10, i - 1);
}

int * copy(int * array, int size) {
    int * new_array = new int[size];
    for (int i = 0; i < size; ++i) {
        new_array[i] = array[i];
    }
    return new_array;
}


/*
 * lsd_sort
 * Complexity: O(n + k), where k - number of digits
 */
int * lsd_sort(int * array, int size, int m, int k) {
    for (int i = 1; i <= m; ++i) {
        int * c = new int[k];
        int * b = new int[size];

        for (int j = 0; j < k; ++j) {
            c[j] = 0;
        }

        for (int j = 0; j < size; ++j) {
            int d = digit(array[j], i);
            c[d]++;
        }
        int count = 0;

        for (int j = 0; j < k; ++j) {
            int tmp = c[j];
            c[j] = count;
            count += tmp;
        }

        for (int j = 0; j < size; ++j) {
            int d = digit(array[j], i);
            b[c[d]] = array[j];
            c[d]++;
        }

        array = copy(b, size);
    }

    return array;
}

#endif //ALGORITH_RADIXSORT_H