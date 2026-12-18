//dyanimc array 1

#include <iostream>
using namespace std;

int main(){
    system("cls");
    int var;

    cout << "masukkan ukuran array : ";
    cin >> var;

    if (var <= 0) {
        cout << "Ukuran array harus lebih dari 0.\n";
        return 1;
    }

    int* arr = new int[var];
    
    cout << "masukan " << var << " angka: \n";
    for (int i = 0; i < var; i++) {
        cin >> arr[i];
    }

    cout << "isi array : ";
    for (int i = 0; i < var; i++) {
        cout << arr[i] << " ";
    }

    delete[] arr;  
    return 0;
}
