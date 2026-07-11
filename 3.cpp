#include <iostream>

using namespace std;

int main() {
    int n;

    // Считываем длину массива
    cin >> n;
    
    // Выводим числа от n до 1. Это гарантирует строго убывающую последовательность.
    for (int i = n; i >= 1; i--) {
        cout << i << " ";
    }

    return 0;
}