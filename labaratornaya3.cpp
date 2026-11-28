#include "labaratornaya3.hpp"
#include "funk.hpp"

#include <iostream>
#include <utility>
using std::cout;
using std::cin;
using std::endl;
using std::swap;

// 1. Считает сумму цифр числа
/*
int summ(int x) {
    int resultSumm = 0;
    while (x > 0) {              
        resultSumm += x % 10;
        x /= 10;
    }
    return resultSumm;
}

// 2. Ищет самую большую цифру в числе
int maxNumber(int x) {
    int resultMax = 0;
    while (x > 0) {  
        int tmp = x % 10;             
        if (tmp > resultMax) resultMax = tmp;
        x /= 10;                 
    }
    return resultMax;                 
}

// 3. все ли цифры в числе одинаковые?
bool allEqual(int x) {
    int resultSample = x % 10;
    x /= 10;
    while (x > 0) {            
        if (x % 10 != resultSample) return false; 
        x /= 10;
    }
    return true;              
}

// 4. палиндром ли число?
bool palindrom(int x) {
    int y = x;
    long long result = 0;
    while (y > 0) {            
        result = result * 10 + y % 10; 
        y /= 10;
    }
    return result == x;              
}

// 5. для 2-го задания: надо ли менять числа a и b местами?
bool check(int a, int b) {
    if (summ(a) != summ(b)) return summ(a) > summ(b);             
    if (maxNumber(a) != maxNumber(b)) return maxNumber(a) > maxNumber(b); 
    return a > b;                                               
}
*/

//ЗАДАНИЯ------------

// ЗАДАНИЕ 1: отсортировать по убыванию, если НЕТ чисел из одинаковых цифр

void task2() {
/*
    printBigTitle("....ЛАБАРАТОРНАЯ №3....");
    printTitle("ЗАДАНИЕ 1. СОРТИРОВКА ПО УБЫВАНИЮ");
    int n, a[10000];                       
    cout << "Введите количество чисел: ";
    cin >> n;
    cout << "Введите " << n << " чисел через пробел: ";
    for (int i = 0; i < n; ++i) cin >> a[i]; 

    bool found = false;                     
    for (int i = 0; i < n; ++i) {         
        if (allEqual(a[i])) {               
            found = true;
            break;
        }
    }

    if (!found) {                           
        for (int end = n; end > 1; --end) { 
            bool sw = false;                
            for (int i = 1; i < end; ++i) { 
                if (a[i - 1] < a[i]) {      
                    swap(a[i - 1], a[i]);   
                    sw = true;             
                }
            }
            if (!sw) break;                
        }
    }
cout << "Результат: ";
    for (int i = 0; i < n; ++i) cout << a[i] << endl;
*/
    }

void task3() {
    /*
    printTitle("ЗАДАНИЕ 2. СОРТИРОВКА ПО СУММЕ ЦИФР, ПО МАКСИМАЛЬНОЙ ЦИФРЕ И ПО ЧИСЛУ");
    int n, a[1000];                       
    cout << "Введите количество чисел: ";
    cin >> n;                            
    cout << "Введите " << n << " чисел через пробел: ";
    for (int i = 0; i < n; ++i) cin >> a[i];

    for (int end = n; end > 1; end--) {     
        bool sw = false;                    // были ли обмены
        for (int i = 1; i < end; ++i) {     // идём по парам соседей
            if (check(a[i - 1], a[i])) {    // надо ли менять местами
                swap(a[i - 1], a[i]);       // меняем местами
                sw = true;                  // отмечаем обмен
            }
        }
        if (!sw) break;                     // если обменов не было — готово
    }

    cout << "Результат: ";
    for (int i = 0; i < n; ++i) cout << a[i] << endl; 
    printBlank();
    */
}

// ЗАДАНИЕ 3: найти строку матрицы с самой большой суммой и прибавить к ней 1
void task4() {
    /*
    printTitle("ЗАДАНИЕ 3. НАЙТИ СТРОКУ С САМОЙ БОЛЬШОЙ СУММОЙ И ПРИБАВИТЬ К НЕЙ 1");           
    cout << "Введите количество строк и столбцов (n m): ";
    int n, m, a[100][100];
    cin >> n >> m;                         
    cout << "Введите матрицу (" << n << "x" << m << "):" << endl;
    for (int i = 0; i < n; ++i)             //  по строкам
        for (int j = 0; j < m; ++j)         //  по столбцам
            cin >> a[i][j];                

    int maxSum = 0, maxRow = 0;             
    for (int i = 0; i < n; ++i) {           // проверяем каждую строку по очереди
        int s = 0;                          // сумма текущей строки 
        for (int j = 0; j < m; ++j) s += a[i][j]; // складываем все элементы строки
        if (i == 0 || s > maxSum) {         // 0-ю строку берём сразу, остальные сравниваем с лучшей
            maxSum = s;                    
            maxRow = i;                    
        }
    }

    for (int j = 0; j < m; ++j) a[maxRow][j]++; 

    cout << "Изменённая матрица:" << endl;
    for (int i = 0; i < n; ++i) {         
        for (int j = 0; j < m; ++j) cout << a[i][j] << endl;                
    }
    printBlank();
    */
}

// ЗАДАНИЕ 4: удалить числа с суммой цифр 10, а палиндромы продублировать
void task5() {
    /*
    printTitle("ЗАДАНИЕ 4. УДАЛЕНИЕ ЧИСЕЛ С СУММОЙ ЦИФР 10, ДУБЛИРОВАНИЕ ПАЛИНДРОМОВ");                   
    int n, a[20000];    
    cin >> n;                   
    cout << "Введите " << n << " чисел через пробел: ";
    for (int i = 0; i < n; ++i) cin >> a[i];

    // Шаг 1: удаление (перепись нужных чисел поверх старых)
    int k = 0;                              // новая длина массива после удаления
    for (int i = 0; i < n; ++i) {           // смотрим на каждое старое число
        if (summ(a[i]) != 10) {            // если сумма цифр НЕ 10 — число нам подходит
            a[k] = a[i];                    // кладём его в начало массива
            k++;                           
        }
    }
// Шаг 2: дублирование палиндромов
    int i = 0;                              // начинаем с первого элемента
    while (i < k) {                         // пока не дошли до нового конца массива
        if (palindrom(a[i])) {              // если попался палиндром
            for (int j = k; j > i + 1; --j) {
                a[j] = a[j - 1];
            }           
            a[i + 1] = a[i];                 // в освободившееся место ставим копию
            k++;                            // массив стал длиннее на 1
            i += 2;                         // перепрыгиваем и оригинал, и его новую копию
        } else {
            ++i;                            // не палиндром — просто идём к следующему числу
        }
    }

    cout << "Результат: ";
    for (int i = 0; i < k; ++i) cout << a[i] << endl;
    */
}