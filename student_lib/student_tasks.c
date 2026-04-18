#include "student_tasks.h"
#include <ctype.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// ============== ПРОСТЫЕ ЗАДАНИЯ (15 заданий, 0.5-1.5 балла) ==============

// Задание 1: Произведение элементов массива (0.5 балла)
long long arrayProduct(const int *arr, int size) {
  long long product = 1;
  for (int i = 0; i < size; i++) {
      product *= arr[i];
  }
  return product;
}

// Задание 2: Среднее арифметическое массива (0.5 балла)
double arrayAverage(const int *arr, int size) {
  if (size == 0) return 0.0;
  long long sum = 0;
  for (int i = 0; i < size; i++) {
    sum += arr[i];
  }
  return (double)sum / size;
}

// Задание 3: Подсчитать отрицательные числа (0.5 балла)
int countNegative(const int *arr, int size) {
  int sum = 0;
  for (int i = 0; i<size; i++) {
    if (arr[i] < 0) sum ++;
  }
  return sum;
}

// Задание 4: Сумма цифр числа (0.5 балла)
int digitSum(int number) {
  int sum = 0;
  if (number < 0) number = -number;
  while (number > 0) {
    sum += number % 10;
    number = number / 10;
  } 
  return sum;
}

// Задание 5: Факториал числа (0.5 балла)
long long factorial(int n) {
  long long fact = 1;
  while (n > 0) {
    fact *= n;
    n = n-1;
  }
  return fact;
}

// Задание 6: НОД двух чисел — алгоритм Евклида (0.5 балла)
int gcd(int a, int b) {
  if (a < 0) a = -a;
  if (b < 0 ) b = -b;
  
  while (b > 0) { 
    int temp = b;
    b = a % b;
    a = temp;
    
  }
  
  return a;
}

// Задание 7: Проверка числа на простоту (0.5 балла)
bool isPrime(int n) {
  if (n <= 1) return false;
  for (int i = 2; i <= n/2; i++) {
    if ( (n % i) == 0) return false ;
  }
  return true;
}

// Задание 8: Заполнить массив числами Фибоначчи (0.5 балла)
void fillFibonacci(int *arr, int size) {
  if (size <= 0) return;
  arr[0] = 0;
  if (size == 1) return;
  arr[1] = 1;
  for (int i = 2; i < size; i++) {
      arr[i] = arr[i-1] + arr[i-2];
  }
}

// Задание 9: Скалярное произведение двух векторов (0.5 балла)
long long dotProduct(const int *a, const int *b, int size) {
  long long result = 0;
  for (int i = 0; i < size; i++) {
      result += a[i] * b[i];
  }
  return result;
}

// Задание 10: Подсчитать элементы в диапазоне [min, max] включительно (0.5
// балла)
int countInRange(const int *arr, int size, int min, int max) {
  int count = 0;
  for (int i = 0; i < size; i++) {
      if (arr[i] >= min && arr[i] <= max) {
          count++;
      }
  }
  return count;
}

// Задание 11: Циклический сдвиг вправо на k позиций (0.5 балла)
void rotateRight(int *arr, int size, int k) {
  if (size <= 1) return;
  k = k % size;
  if (k == 0) return;
  int *temp = (int*)malloc(size * sizeof(int));
  
  for (int i = 0; i < k; i++) {
      temp[i] = arr[size - k + i];
  }

  for (int i = 0; i < size - k; i++) {
      temp[k + i] = arr[i];
  }
  
  for (int i = 0; i < size; i++) {
      arr[i] = temp[i];
  }
  
  free(temp);
}

// Задание 12: Медиана массива (1 балл)
double arrayMedian(const int *arr, int size) {
  if (size == 0) return 0.0;
    
  int *sorted = (int*)malloc(size * sizeof(int));
  if (sorted == NULL) return 0.0;
    
  for (int i = 0; i < size; i++) {
      sorted[i] = arr[i];
  }

  for (int i = 0; i < size - 1; i++) {
      for (int j = 0; j < size - i - 1; j++) {
          if (sorted[j] > sorted[j + 1]) {
              int temp = sorted[j];
              sorted[j] = sorted[j + 1];
              sorted[j + 1] = temp;
          }
      }
  }
  
  double median;
  if (size % 2 == 1) {
      median = sorted[size / 2];
  } else {
      median = (sorted[size / 2 - 1] + sorted[size / 2]) / 2.0;
  }
  
  free(sorted);
  return median;
}

// Задание 13: Проверить, все ли элементы уникальны (1 балл)
bool allUnique(const int *arr, int size) {
  for (int i = 0; i < size - 1; i++) {
      for (int j = i + 1; j < size; j++) {
          if (arr[i] == arr[j]) {
              return false;
          }
      }
  }
  return true;
}

// Задание 14: Пересечение двух массивов (1 балл)
int *arrayIntersection(const int *a, int sizeA, const int *b, int sizeB,
                       int *resultSize) {
  // TODO: Вернуть массив (malloc) с общими элементами
  // Каждый элемент включается min(countA, countB) раз
  // Если пересечение пусто — вернуть NULL и *resultSize = 0
  *resultSize = 0;
  return NULL;
}

// Задание 15: Разность множеств A \ B (1.5 балла)
int *setDifference(const int *a, int sizeA, const int *b, int sizeB,int *resultSize) {
  *resultSize = 0;
  int *result = (int*)malloc(sizeA * sizeof(int));
  if (result == NULL) return NULL;
  
  for (int i = 0; i < sizeA; i++) {
      // Проверяем, есть ли в B
      int inB = 0;
      for (int j = 0; j < sizeB; j++) {
          if (a[i] == b[j]) { inB = 1; break; }
      }
      
      int alreadyAdded = 0;
      for (int k = 0; k < *resultSize; k++) {
          if (result[k] == a[i]) { alreadyAdded = 1; break; }
      }
      
      if (!inB && !alreadyAdded) {
          result[(*resultSize)++] = a[i];
      }
  }
  

  if (*resultSize == 0) {
      free(result);
      return NULL;
  }
  
  
  int *finalResult = (int*)realloc(result, (*resultSize) * sizeof(int));
  return finalResult ? finalResult : result;
}

// ============== СЛОЖНЫЕ ЗАДАНИЯ (5 заданий, 3-5 баллов) ==============

// Задание 16: Умножение матриц (3 балла)
int *matrixMultiply(const int *a, int rowsA, int colsA, const int *b, int rowsB,
                  int colsB) {
  if (colsA != rowsB) {
      return NULL;
  }
  
  int *result = (int*)malloc(rowsA * colsB * sizeof(int));
  if (result == NULL) {
      return NULL;
  }
  
  for (int i = 0; i < rowsA; i++) {
      for (int j = 0; j < colsB; j++) {
          int sum = 0;
          // k идет от 0 до colsA-1 (или rowsB-1, это одно и то же)
          for (int k = 0; k < colsA; k++) {
              // a[i][k] * b[k][j]
              sum += a[i * colsA + k] * b[k * colsB + j];
          }
          result[i * colsB + j] = sum;
      }
  }
  
  return result;
}

// Задание 17: Решето Эратосфена (3 балла)
int *sieveOfEratosthenes(int n, int *resultSize) {
  if (n < 2) {
      *resultSize = 0;
      return NULL;
  }
  
  bool *isPrime = (bool*)calloc(n + 1, sizeof(bool));
  if (isPrime == NULL) {
      *resultSize = 0;
      return NULL;
  }
  

  for (int i = 2; i <= n; i++) {
      isPrime[i] = true;
  }
  

  for (int p = 2; p * p <= n; p++) {
      if (isPrime[p]) {
          for (int multiple = p * p; multiple <= n; multiple += p) {
              isPrime[multiple] = false;
          }
      }
  }
  
  int count = 0;
  for (int i = 2; i <= n; i++) {
      if (isPrime[i]) {
          count++;
      }
  }
  
  int *result = (int*)malloc(count * sizeof(int));
  if (result == NULL) {
      free(isPrime);
      *resultSize = 0;
      return NULL;
  }
  
  int index = 0;
  for (int i = 2; i <= n; i++) {
      if (isPrime[i]) {
          result[index++] = i;
      }
  }
  
  *resultSize = count;
  free(isPrime);
  return result;
}

// Задание 18: Подмассив с максимальной суммой — алгоритм Кадане (4 балла)
int *maxSubarraySum(const int *arr, int size) {
  // TODO: Найти непрерывный подмассив с максимальной суммой
  // Вернуть массив из 3 элементов (malloc): [startIndex, endIndex, maxSum]
  return NULL;
}

// Задание 19: Конвертация числа в строку в заданной системе счисления (5
// баллов)
char *intToBase(int number, int base) {
  // TODO: Перевести число в строку в системе счисления base (2..36)
  // Цифры > 9 обозначаются строчными буквами: a=10, b=11, ..., z=35
  // Для отрицательных чисел — добавить '-' в начало
  // Строку выделить через malloc
  return NULL;
}

// Задание 20: Сортировка массива строк лексикографически (5 баллов)
void sortStrings(char **strings, int count) {
  // TODO: Отсортировать массив строк по возрастанию (как strcmp)
  // Сортировка на месте — менять указатели
}