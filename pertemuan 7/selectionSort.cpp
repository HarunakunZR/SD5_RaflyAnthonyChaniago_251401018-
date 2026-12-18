#include <iostream>
using namespace std;

int main() {
    system("cls");
    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    int data[n]; // nama_arr[n]

    cout << "Masukkan elemen: "; // 2[min] 6 4 7 1
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Selection sort
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // 2[min] 6 4 7 1
        for (int j = i + 1; j < n; j++) {
            if (data[j] < data[minIndex]) {
                minIndex = j;
            }
        }
        int temp = data[i]; // temp = 2 
        data[i] = data[minIndex]; // data [i] = 1 // 1 6 4 7
        data[minIndex] = temp; // data [minIndex] = 2 // 1 6 4 7 2
    }

    for (int i = 0; i < n; i++){
        cout << data[i] << " ";
    }
}