#include <iostream>
using namespace std;

void calculateKol(const int * a, int n, int * out) {
    *out = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] > 0) {
            *out += 1;
        }
    }
}

bool chooseFirst(int kolA, int kolB) {
    return kolA >= kolB;
}

int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > 100) return 1;
    int* a = new int[n];
    int* b = new int[n];
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i]) || a[i] < -100 || a[i] > 100) {
            delete[] a; delete[] b; return 1;
        }
    }
    for (int i = 0; i < n; ++i) {
        if (!(cin >> b[i]) || b[i] < -100 || b[i] > 100) {
            delete[] a; delete[] b; return 1;
        }
    }

    int kolA, kolB;
    calculateKol(a, n, &kolA);
    calculateKol(b, n, &kolB);
    bool firstIsA = chooseFirst(kolA, kolB);
    const int* first = firstIsA ? a : b;
    const int* second = firstIsA ? b : a;
    for (int i = 0; i < n; ++i) cout << first[i] << ' ';
    cout << '\n';
    for (int i = 0; i < n; ++i) cout << second[i] << ' ';
    delete[] a;
    delete[] b;
    return 0;
}
