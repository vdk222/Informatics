#include <iostream>
#include <set>
using namespace std;

void calculateUnion(const set<int> a, const set<int> b, set<int>* out) {
    *out = a;
    for (int i : b) {
        out->insert(i);
    }
}

void chooseMultiple5(const set<int> a, set<int>* out) {
    out->clear();
    for (int i : a) {
        if (i % 5 == 0) out->insert(i);
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    if (!(cin >> n) || n < 1 || n > 100) return 1;
    int* x = new int[n];
    int* y = new int[n];
    set<int> a{};
    set<int> b{};
    for (int i = 0; i < n; ++i) {
        if (!(cin >> x[i]) || x[i] < -100 || x[i] > 100) {
            delete[] x; delete[] y; return 1;
        }
        a.insert(x[i]);
    }

    for (int i = 0; i < n; ++i) {
        if (!(cin >> y[i]) || y[i] < -100 || y[i] > 100) {
            delete[] x; delete[] y; return 1;
        }
        b.insert(y[i]);
    }

    set<int> un{};
    set<int> result{};
    calculateUnion(a, b, &un);
    chooseMultiple5(un, &result);

    if (result.empty()) cout << "Пустое множество";
    else for (int i : result) cout << i << ' ';
    delete[] x;
    delete[] y;
    return 0;
}
