#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    // Считываем количество карт в колоде
    cin >> n;

    // Создаём вектор для хранения сил карт
    vector<int> cards(n);

    // Считываем силы всех карт
    for (int i = 0; i < n; i++) {
        cin >> cards[i];
    }

    // Сортируем карты по возрастанию (после сортировки правильная колода должна содержать
    // последовательные числа: A, A+1, A+2, ..., A+N-1)
    sort(cards.begin(), cards.end());

    // Флаг, показывающий является ли колода правильной
    bool is_good = true;

    // Проверяем все соседние пары карт (если колода правильная, разница между соседними
    // картами после сортировки должна быть ровно 1)
    for (int i = 0; i < n - 1; i++) {
        if (cards[i + 1] - cards[i] != 1) {
            // Найдена пара карт, отличающаяся не на 1 => колода неправильная
            is_good = false;
            break;
        }
    }

    // Выводим результат в зависимости от флага
    if (is_good == true) {
        cout << "Deck looks good" << endl;
    } else {
        cout << "Scammed" << endl;
    }

    return 0;
}