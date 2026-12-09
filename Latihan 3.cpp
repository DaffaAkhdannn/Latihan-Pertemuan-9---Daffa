#include <iostream>
using namespace std;

int main() {
    int total = 0;

    for (int i = 5; i >= 1; i--) {
        int jumlah = 0;

        for (int j = 5; j >= 6 - i; j--) {
            cout << j * 2;
            jumlah += j * 2;

            if (j > 6 - i) {
                cout << " + ";
            }
        }

        cout << " = " << jumlah << endl;
        total += jumlah;
    }

    cout << "----------- +" << endl;
    cout << total << endl;

    return 0;
}

