#include <iostream>
#include <vector>
using namespace std;

// Cetak isi array dari indeks l sampai r, contoh: [7, 2, 9]
void cetak(const vector<int>& arr, int l, int r) {
    cout << "[";
    for (int i = l; i <= r; i++) {
        cout << arr[i];
        if (i < r) cout << ", ";
    }
    cout << "]";
}

// Gabungkan dua bagian terurut: arr[left..mid] dan arr[mid+1..right]
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;   // ukuran bagian kiri
    int n2 = right - mid;      // ukuran bagian kanan

    // Salin kedua bagian ke array bantu
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    // Ambil elemen terkecil dari depan L atau R
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {  
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Salin sisa elemen kiri (jika ada)
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Salin sisa elemen kanan (jika ada)
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    cout << "merge(arr, " << left << ", " << mid << ", " << right << ") -> ";
    cetak(arr, left, right);
    cout << endl;
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left >= right) return;   // base case: tinggal 1 elemen

    int mid = left + (right - left) / 2;

    cout << "divide  mergeSort(arr, " << left << ", " << right << ") mid = " << mid << "  ";
    cetak(arr, left, right);
    cout << endl;

    mergeSort(arr, left, mid);        // urutkan bagian kiri
    mergeSort(arr, mid + 1, right);   // urutkan bagian kanan
    merge(arr, left, mid, right);     // gabungkan keduanya
}

int main() {
    vector<int> arr = {7, 2, 9, 4, 6, 1};
    int n = arr.size();

    cout << "Array awal : ";
    cetak(arr, 0, n - 1);
    cout << "\n\n";

    mergeSort(arr, 0, n - 1);

    cout << "\nHasil akhir: ";
    cetak(arr, 0, n - 1);
    cout << endl;

    return 0;
}