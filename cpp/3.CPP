#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};

    bool ditemukan = false;
    for (int x : suhu) {
        if (x == 0) {
            ditemukan = true;
            break;
        }
    }
    if (ditemukan) {
        cout << "Nilai 0 ditemukan di dalam data suhu" << endl;
    } else {
        cout << "Nilai 0 tidak ditemukan" << endl;
    }

    vector<int> positif;
    for (int x : suhu) {
        if (x > 0) {
            positif.push_back(x);
        }
    }

    cout << "Suhu positif: ";
    for (int x : positif) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
```[cite: 1]