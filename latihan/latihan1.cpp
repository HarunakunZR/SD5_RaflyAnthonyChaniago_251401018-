## OLEH-OLEH

#Buatlah program C++ yang mendeklarasikan array 3 dimensi dengan ukuran [3][3][4], dan mengisinya dengan angka dengan pola berikut: (2, 1, 3, 2, 4, 3, 5...). Tampilkan isi array tersebut dalam format yang memvisualisasikan “3 lapis tabel”, di mana setiap lapis tabel adalah tabel berukuran 3×4.







#include <iostream>
using namespace std;

int main() {
    int angka[3][3][4];
    int n = 0;

    // Mengisi array 3 dimensi
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {

                if (n % 2 == 0) {
                    angka[i][j][k] = n / 2 + 2;
                } else {
                    angka[i][j][k] = (n + 1) / 2;
                }

                n++;
            }
        }
    }

    // Menampilkan isi array
    for (int i = 0; i < 3; i++) {
        cout << "\nLapisan ke-" << i + 1 << endl;

        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                cout << angka[i][j][k] << "\t";
            }
            cout << endl;
        }
    }

    return 0;
}
