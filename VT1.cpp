#include <iostream>
#include <vector>
#include <random>
#include <iomanip>
#include <utility>

struct Stats {
    long long comparisons = 0;
    long long swaps = 0;
};

// 1. Сортировка пузырьком (с оптимизацией флагом)
Stats bubbleSort(std::vector<int> arr) {
    Stats stats;
    int n = arr.size();
    
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; ++j) {
            stats.comparisons++;
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
                stats.swaps++;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
    return stats;
}

// 2. Сортировка выбором
Stats selectionSort(std::vector<int> arr) {
    Stats stats;
    int n = arr.size();
    
    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            stats.comparisons++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            std::swap(arr[i], arr[minIdx]);
            stats.swaps++;
        }
    }
    return stats;
}

// 3. Сортировка вставками
Stats insertionSort(std::vector<int> arr) {
    Stats stats;
    int n = arr.size();
    
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        
        while (j >= 0) {
            stats.comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                stats.swaps++; // Считаем сдвиг элемента как обмен
                --j;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return stats;
}

// Генератор случайного массива с фиксированным seed для воспроизводимости
std::vector<int> generateRandomArray(int n, unsigned int seed = 42) {
    std::mt19937 gen(seed);
    std::uniform_int_distribution<> dist(0, 100000);
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        arr[i] = dist(gen);
    }
    return arr;
}

int main() {
    std::vector<int> sizes = {100, 1000, 5000};

    // Заголовок таблицы
    std::cout << std::left 
              << std::setw(8)  << "N"
              << std::setw(18) << "Algorithm"
              << std::setw(16) << "Comparisons"
              << std::setw(16) << "Swaps" << "\n";
    std::cout << std::string(58, '-') << "\n";

    for (int n : sizes) {
        std::vector<int> baseArr = generateRandomArray(n);

        Stats bStats = bubbleSort(baseArr);
        Stats sStats = selectionSort(baseArr);
        Stats iStats = insertionSort(baseArr);

        std::cout << std::left << std::setw(8) << n 
                  << std::setw(18) << "Bubble Sort" 
                  << std::setw(16) << bStats.comparisons 
                  << std::setw(16) << bStats.swaps << "\n";

        std::cout << std::left << std::setw(8) << "" 
                  << std::setw(18) << "Selection Sort" 
                  << std::setw(16) << sStats.comparisons 
                  << std::setw(16) << sStats.swaps << "\n";

        std::cout << std::left << std::setw(8) << "" 
                  << std::setw(18) << "Insertion Sort" 
                  << std::setw(16) << iStats.comparisons 
                  << std::setw(16) << iStats.swaps << "\n";

        std::cout << std::string(58, '-') << "\n";
    }

    return 0;
}
