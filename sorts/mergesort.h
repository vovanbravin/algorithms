//
// Created by Mac on 27.12.2025.
//

#ifndef ALGORITH_MERGESORT_H
#define ALGORITH_MERGESORT_H

template <typename T>
T * merge(T * left, T * right, int left_length, int right_length, bool (*compare) (T, T)) {
    int * result = new int[left_length + right_length];
    int left_index = 0, right_index = 0;
    int result_index = 0;
    for (int i = 0; i < left_length + right_length; i++) {
        if (left_index < left_length && right_index < right_length) {
            if (compare(left[left_index], right[right_index]))
                result[result_index++] = left[left_index++];
            else
                result[result_index++] = right[right_index++];
        }
        else if (left_index < left_length) {
            result[result_index++] = left[left_index++];
        }
        else if (right_index < right_length) {
            result[result_index++] = right[right_index++];
        }
    }

    delete [] left;
    delete [] right;

    return result;
}


/*
 * Merge_sort
 * Complexity: O(nlog(n))
 */
template <typename T>
T * merge_sort(T * array, int size, bool (*compare) (T, T)) {

    if (size <= 1)
        return array;

    int mid = size / 2;
    int * left = new int[mid];
    int * right = new int[size - mid];

    for (int i = 0; i < mid; ++i) {
        left[i] = array[i];
    }

    for (int i = mid; i < size; ++i) {
        right[i - mid] = array[i];
    }

    int * left_result = merge_sort(left, mid, compare);
    int * right_result = merge_sort(right, size - mid, compare);


    return merge(left_result, right_result, mid, size - mid, compare);
}


#endif //ALGORITH_MERGESORT_H