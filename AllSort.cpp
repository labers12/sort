#include <ALlSort.h>
#include <stdio.h>


//  Простейшая сортировка
void SimpleSort(int* mas, int size) {
    for (int i = 0; i < size - 1; ++i) {
        if (mas[i] > mas[i + 1]) {
            int z = mas[i + 1];
            mas[i + 1] = mas[i];
            mas[i] = z;
            i = -1;
        }
    }
}

// Обменная сортировка
void BubbleSort(int* mas, int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = i + 1; j < size; ++j) {
            if (mas[i] > mas[j]) {
                int z = mas[j];
                mas[j] = mas[i];
                mas[i] = z;
            }
        }
    }
}

// Сортировка вставками
void InsertionSort(int* mas, int size){
    for (int i = 0; i < size-1; i++) {
        int j = i;
        int z = mas[i+1];
        while (j >= 0 && mas[j] > z) {
            mas[j+1] = mas[j];
            j -= 1;
        }
        mas[j+1] = z;
    }
}

// Сортировка выбором
void SelectionSort(int* mas, int size) {
    for (int j = size-1; j > 0 ; j--) {
        int k = j;
        for (int i = 0; i < j; i++) {
            if (mas[k] < mas[i]) {
                k = i;
            }
        }
        int z = mas[j];
        mas[j] = mas[k];
        mas[k] = z;
    }
}

// Сортировка слиянием (еще нерабочие функции)

void Merge(int* mas, int* temp, int l, int m, int r) {
    // Слияние массивов
    int i = l;
    int j = m + 1;
    int k = l;

    while (i < m && j < r) {
        if (mas[i] < mas[j]) {
            temp[k++] = mas[i++];
        } else {
            temp[k++] = mas[j++];
        }
    }

}

void MergeSort(int* masA, int* temp, int l, int r) {
    if (l < r) {
        int mid = (1+r)/2;
        MergeSort(masA, temp, l, mid);
        MergeSort(masA, temp, mid+1, r);
        Merge(masA, temp, l, mid, r);
    }
}
