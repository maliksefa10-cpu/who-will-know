#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> produk = {"Laptop", "Mouse", "Keyboard", "Monitor", "Headset"};

    bool ditemukan = false;
    for (string x : produk) {
        if (x == "Keyboard") {
            ditemukan = true;
            break;
        }
    }
    if (ditemukan) {
        cout << "Produk Keyboard ditemukan di dalam daftar" << endl;
    } else {
        cout << "Produk Keyboard tidak ditemukan" << endl;
    }

    vector<string> hasil;
    for (string x : produk) {
        if (x.length() > 5) {
            hasil.push_back(x);
        }
    }

    cout << "Produk dengan panjang > 5 karakter: ";
    for (string x : hasil) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}