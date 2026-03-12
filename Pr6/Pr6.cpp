#include <iostream>
#include <string>
#include <sstream>
#include <limits>

using namespace std;

// Сортировка пузырьком одномерного массива
void bubbleSort(int* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                // Обмен элементов
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Ввод массива с клавиатуры
int* inputArray(int size, const string& name) {
    int* arr = new int[size];
    cout << "Введите элементы массива " << name << " (" << size << " целых чисел): ";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }
    return arr;
}

// Вывод массива
void printArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    // ========== Задача на массивы ==========
    cout << "=== Задача на массивы (вариант 1) ===" << endl;
    int size1, size2;

    // Ввод размеров массивов с проверкой
    cout << "Введите размер первого массива: ";
    cin >> size1;
    if (size1 <= 0) {
        cerr << "Размер должен быть положительным!" << endl;
        return 1;
    }
    int* arr1 = inputArray(size1, "первого");

    cout << "Введите размер второго массива: ";
    cin >> size2;
    if (size2 <= 0) {
        cerr << "Размер должен быть положительным!" << endl;
        delete[] arr1;
        return 1;
    }
    int* arr2 = inputArray(size2, "второго");

    // Сортировка каждого массива
    bubbleSort(arr1, size1);
    bubbleSort(arr2, size2);

    // Вывод результата
    cout << "Результат: ";
    printArray(arr1, size1);
    printArray(arr2, size2);
    cout << endl;

    // Очистка памяти
    delete[] arr1;
    delete[] arr2;

    // ========== Задача на строки ==========
    cout << "\n=== Задача на строки (вариант 1) ===" << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // очистка буфера после ввода чисел

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    // Разбиение на слова
    stringstream ss(text);
    string word;
    int minLen = -1;
    int countMin = 0;

    // Первый проход: находим минимальную длину слова
    while (ss >> word) {
        int len = word.length();
        if (minLen == -1 || len < minLen) {
            minLen = len;
        }
    }

    // Второй проход: подсчёт слов с длиной, равной minLen
    ss.clear();
    ss.str(text);
    while (ss >> word) {
        if (word.length() == minLen) {
            ++countMin;
        }
    }

    cout << "Количество слов, равных самому короткому (по длине): " << countMin << endl;

    return 0;
}