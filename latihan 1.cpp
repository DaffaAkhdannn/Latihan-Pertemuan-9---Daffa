#include <iostream>
using namespace std;

int main() {
    int jumlah;

    for (int i = 1; i <= 5; i++) {
        jumlah = 0;

        for (int j = 1; j <= i; j++) {
            cout << j;
            jumlah += j;

            if (j < i) {
                cout << " + ";
            }
        }

        cout << " = " << jumlah << endl;
    }

    return 0;
		}
