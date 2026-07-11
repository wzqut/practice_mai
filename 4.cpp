#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    int n, q;
    // Считываем размер массива и количество запросов
    cin >> n >> q;
 
    // Создаём массив размером n + 1
    vector<long long> arr(n + 1, 0);
 
    // Обрабатываем каждый запрос
    for (int i = 0; i < q; i++) {
        int l, r;
        long long v;
        // Считываем левую границу, правую границу и значение для добавления
        cin >> l >> r >> v;
 
        // Добавляем v ко всем элементам от l до r включительно
        for (int j = l; j <= r; j++) {
            arr[j] = arr[j] + v;
        }
    }
 
    // Выводим итоговый массив
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
 
    return 0;
}