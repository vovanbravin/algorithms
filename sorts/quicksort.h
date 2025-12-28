//
// Created by Mac on 27.12.2025.
//

#ifndef ALGORITH_QUICKSORT_H
#define ALGORITH_QUICKSORT_H

template <typename T>
T * append_value(T * array, int size, T value) {
    T * new_array = new T[size + 1];
    for (int i = 0; i < size; i++) {
        new_array[i] = array[i];
    }
    new_array[size] = value;

    delete [] array;

    return new_array;
}

template <typename T>
T * concat(T * left, T * right, int left_size, int right_size) {
    T * result = new int[left_size + right_size];

    for (int i = 0; i < left_size + right_size; i++) {
        if (i < left_size)
            result[i] = left[i];
        else
            result[i] = right[i - left_size];
    }

    delete [] left;
    delete [] right;

    return result;
}

/*
 * Quick_sort
 * Complexity: O(nlog(n))
 */
template <typename T>
T * quick_sort(T * array, int size) {

    if (size <= 1)
        return array;

    int mid = size / 2;
    int mid_value = array[mid];

    T * left = nullptr;
    T * right = nullptr;
    T * q = nullptr;
    int left_size = 0, right_size = 0, q_size = 0;

    for (int i = 0; i < size; i++) {
        if (array[i] < mid_value) {
            left = append_value(left, left_size, array[i]);
            left_size++;
        }
        else if (array[i] == mid_value) {
            q = append_value(q, q_size, mid_value);
            q_size++;
        }
        else {
            right = append_value(right, right_size, array[i]);
            right_size++;
        }
    }

    T * left_result = quick_sort(left, left_size);
    T * right_result = quick_sort(right, right_size);


    T * result = concat(left_result, q, left_size, q_size);
    result = concat(result, right_result, left_size + q_size, right_size);

    return result;
}



#endif //ALGORITH_QUICKSORT_H