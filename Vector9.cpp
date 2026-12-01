#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Stats {
    long long comparisons = 0;
    long long swaps = 0;
};

void fillArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        arr[i] = (i * 73 + 19) % n; 
    }
}

void copyArray(const int src[], int dst[], int n) {
    for (int i = 0; i < n; ++i) {
        dst[i] = src[i];
    }
}

Stats bubbleSort(int arr[], int n) {
    Stats st;
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; ++j) {
            st.comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                st.swaps++;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return st;
}

Stats selectionSort(int arr[], int n) {
    Stats st;
    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            st.comparisons++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            swap(arr[i], arr[minIdx]);
            st.swaps++;
        }
    }
    return st;
}

Stats insertionSort(int arr[], int n) {
    Stats st;
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            st.comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                st.swaps++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return st;
}

int main() {
    int sizes[] = {100, 1000, 5000};
    int baseArr[5000];
    int workArr[5000];

    cout << "algorit\t\tN\tsrav\tmena\n";
    cout << "--------------------------------------------------------\n";

    for (int n : sizes) {
        fillArray(baseArr, n);

        copyArray(baseArr, workArr, n);
        Stats b = bubbleSort(workArr, n);
        cout << "Bubble Sort\t\t" << n << "\t" << b.comparisons << "\t\t" << b.swaps << "\n";

        copyArray(baseArr, workArr, n);
        Stats s = selectionSort(workArr, n);
        cout << "Selection Sort\t\t" << n << "\t" << s.comparisons << "\t\t" << s.swaps << "\n";

        copyArray(baseArr, workArr, n);
        Stats ins = insertionSort(workArr, n);
        cout << "Insertion Sort\t\t" << n << "\t" << ins.comparisons << "\t\t" << ins.swaps << "\n";
        cout << "--------------------------------------------------------\n";
    }

    return 0;
}