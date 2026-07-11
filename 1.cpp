#include <iostream>

using namespace std;

long long arr[1005];

int main() {
    int n;
    // Считываем размер массива
    cin >> n;

    // Считываем элементы массива.
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    int l, r;

    // Читаем запросы в цикле. cin >> l >> r вернет false
    while (cin >> l >> r) {
        // Проверка на terminating condition (условие завершения)
        if (l == 0 && r == 0) {
            break;
        }

        // Инициализируем указатели на начало и конец отрезка для разворота
        int start = l;
        int end = r;

        // Меняем местами элементы, двигаясь от краев к центру
        while (start < end) {
            long long temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;

            start++;
            end--;
        }
    }

    // Выводим итоговый массив
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}