#include <iostream>
#include <windows.h>

using namespace std;

void bubbleSort(double* arr, int size) 
{
    double temp;
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) 
        {
            if (arr[j] > arr[j + 1]) 
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionSort(double* arr, int size) 
{
    int minIdx;
    double temp;
    for (int i = 0; i < size; i++) 
    {
        minIdx = i;
        for (int j = i + 1; j < size; j++)
            minIdx = (arr[j] < arr[minIdx]) ? j : minIdx;
        if (i != minIdx) 
        {
            temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
        }
    }
}

void insertionSort(double* arr, int size) 
{
    double buff;
    int j;
    for (int i = 1; i < size; i++) 
    {
        buff = arr[i];
        for (j = i - 1; j >= 0 && arr[j] > buff; j--)
            arr[j + 1] = arr[j];
        arr[j + 1] = buff;
    }
}

void quickSort(double* mas, int size) 
{
    int i = 0;
    int j = size - 1;
    double mid = mas[size / 2];
    do {
        while (mas[i] < mid) i++;
        while (mas[j] > mid) j--;
        if (i <= j) 
        {
            double tmp = mas[i];
            mas[i] = mas[j];
            mas[j] = tmp;
            i++;
            j--;
        }
    } while (i <= j);
    if (j > 0) quickSort(mas, j + 1);
    if (i < size) quickSort(&mas[i], size - i);
}

void printArray(double* arr, int size) 
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void copyArray(double* src, double* dst, int size) 
{
    for (int i = 0; i < size; i++)
        dst[i] = src[i];
}

void main() 
{
    setlocale(LC_ALL, "ukr");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int a_size = 20;
    double a[a_size] = {
        3.5, -1.2, 7.8, -4.6, 0.9, -3.1, 5.5, 2.0, -8.3, 6.4,
        -0.5, 4.1, -7.7, 1.3, 9.0, -2.2, 0.3, -5.9, 8.6, -6.0
    };

    cout << "Масив a:" << endl;
    printArray(a, a_size);

    int b_size = 0;
    for (int i = 0; i < a_size; i++)
        if (a[i] > 0) b_size++;

    double* b = new double[b_size];
    int idx = 0;
    for (int i = 0; i < a_size; i++)
        if (a[i] > 0) b[idx++] = a[i];

    cout << "\nМасив b (тільки додатні елементи масиву a):" << endl;
    printArray(b, b_size);

    double* b1 = new double[b_size];
    double* b2 = new double[b_size];
    double* b3 = new double[b_size];
    double* b4 = new double[b_size];
    copyArray(b, b1, b_size);
    copyArray(b, b2, b_size);
    copyArray(b, b3, b_size);
    copyArray(b, b4, b_size);

    bubbleSort(b1, b_size);
    cout << "\nМасив b після сортування бульбашкою (зростання):" << endl;
    printArray(b1, b_size);

    selectionSort(b2, b_size);
    cout << "\nМасив b після сортування вибором (зростання):" << endl;
    printArray(b2, b_size);

    insertionSort(b3, b_size);
    cout << "\nМасив b після сортування вставками (зростання):" << endl;
    printArray(b3, b_size);

    quickSort(b4, b_size);
    cout << "\nМасив b після швидкого сортування (зростання):" << endl;
    printArray(b4, b_size);

    delete[] b;
    delete[] b1;
    delete[] b2;
    delete[] b3;
    delete[] b4;
}