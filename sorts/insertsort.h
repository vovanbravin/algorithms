//
// Created by Mac on 27.12.2025.
//

#ifndef ALGORITH_INSERTSORT_H
#define ALGORITH_INSERTSORT_H
#include <__utility/swap.h>

/*
 * Insert_sort
 * Complexity: O(n^2)
 */
template <typename T>
void insert_sort(T *array, int size, bool (*compare) (T, T)) {

    if (size == 0 || size == 1 || array == nullptr) {
        return;
    }

    for (int i = 1; i < size; i++) {

        int current = array[i];
        int sort_index = i - 1;

        while (sort_index >= 0 && compare(current, array[sort_index])) {
            array[sort_index + 1] = array[sort_index];
            sort_index -= 1;
        }

        array[sort_index + 1] = current;
    }
}

#endif //ALGORITH_INSERTSORT_H