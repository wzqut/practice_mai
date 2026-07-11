#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
 
using namespace std;

typedef long long ll;
const ll INF = 1e18;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n, m;
    // Считываем количество вершин и рёбер
    cin >> n >> m;
    
    // Список смежности графа
    // adj[u] содержит пары {v, w} - вершина v и вес ребра u->v
    vector<vector<pair<int, ll>>> adj(n + 1);
 
    // Считываем рёбра графа
    for (int i = 0; i < m; ++i) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }
    
    // Массив расстояний от вершины 1 до всех остальных (изначально все расстояния равны бесконечности)
    vector<ll> dist(n + 1, INF);
    
    // Массив родителей для восстановления пути (parent[v] хранит вершину, из которой мы пришли в v)
    vector<int> parent(n + 1, -1);
    
    // Приоритетная очередь (min-heap) для выбора вершины с минимальным расстоянием
    // Хранит пары {расстояние, вершина}
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;

    dist[1] = 0;
    // Добавляем стартовую вершину в очередь
    pq.push({0, 1});
 
    // Основной цикл алгоритма Дейкстры
    while (!pq.empty()) {
        ll d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;
        
        // Рассматриваем всех соседей вершины u
        for (auto &edge : adj[u]) {
            int v = edge.first;      // соседняя вершина
            ll w = edge.second;      // вес ребра u->v
            
            // Если нашли путь короче через вершину u
            if (dist[u] + w < dist[v]) {
                // Обновляем расстояние до v
                dist[v] = dist[u] + w;
                // Запоминаем, что пришли в v из u
                parent[v] = u;
                // Добавляем обновлённую вершину в очередь
                pq.push({dist[v], v});
            }
        }
    }
    
    // Если расстояние до вершины n осталось бесконечным, пути нет
    if (dist[n] == INF) {
        cout << -1 << endl;
    } else {
        // Восстанавливаем путь от n до 1, используя массив родителей
        vector<int> path;
        int cur = n;
        // Идём от конечной вершины к начальной
        while (cur != -1) {
            path.push_back(cur);
            cur = parent[cur];
        }
        
        // Разворачиваем путь, чтобы он шёл от 1 к n
        reverse(path.begin(), path.end());
        
        // Выводим путь
        for (int x : path) {
            cout << x << " ";
        }
        cout << endl;
    }
 
    return 0;
}