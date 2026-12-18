
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

// Menambahkan data (Push)
void push(int nilai) {
    Node* baru = new Node;
    baru->data = nilai;
    baru->next = top;

    top = baru;

    cout << "Data " << nilai << " berhasil ditambahkan!\n";
}

// Menghapus data (Pop)
void pop() {
    if (top == NULL) {
        cout << "Stack kosong!\n";
        return;
    }

    Node* hapus = top;

    cout << "Data " << top->data << " berhasil dihapus!\n";

    top = top->next;

    delete hapus;
}

// Melihat data paling atas (Peek)
void peek() {
    if (top == NULL) {
        cout << "Stack kosong!\n";
    } else {
        cout << "Data paling atas: " << top->data << endl;
    }
}

// Menampilkan seluruh data (Display)
void display() {
    if (top == NULL) {
        cout << "Stack kosong!\n";
        return;
    }

    Node* bantu = top;

    cout << "Isi Stack:\n";

    while (bantu != NULL) {
        cout << bantu->data << endl;
        bantu = bantu->next;
    }
}

int main() {
    int pilihan, nilai;

    do {
        cout << "\n=== PROGRAM STACK LINKED LIST ===\n";
        cout << "1. Push (Tambah Data)\n";
        cout << "2. Pop (Hapus Data)\n";
        cout << "3. Peek (Lihat Data Teratas)\n";
        cout << "4. Display (Tampilkan Stack)\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan data: ";
                cin >> nilai;
                push(nilai);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 5);

    return 0;
}
