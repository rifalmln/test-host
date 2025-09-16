#include <iostream>
using namespace std;

const int maxStack = 10;

struct Stack {
    int top;
    int data[maxStack];
} stack;

// Inisialisasi stack
void awal() {
    stack.top = -1;
}

// Mengecek apakah stack kosong
bool isEmpty() {
    return stack.top == -1;
}

// Mengecek apakah stack penuh
bool isFull() {
    return stack.top == maxStack - 1;
}

// Menambahkan elemen ke stack
void push(int value) {
    if (isFull()) {
        cout << "Stack penuh. Tidak bisa menambahkan data.\n";
    } else {
        stack.top++;
        stack.data[stack.top] = value;
        cout << "Data " << value << " berhasil ditambahkan ke stack.\n";
    }
}

// Menghapus elemen dari stack
void pop() {
    if (isEmpty()) {
        cout << "Stack kosong. Tidak ada data untuk dihapus.\n";
    } else {
        cout << "Data " << stack.data[stack.top] << " dihapus dari stack.\n";
        stack.top--;
    }
}

// Menampilkan isi stack
void print() {
    if (isEmpty()) {
        cout << "Stack kosong.\n";
    } else {
        cout << "Isi stack dari atas ke bawah:\n";
        for (int i = stack.top; i >= 0; i--) {
            cout << stack.data[i] << endl;
        }
    }
}

int main() {
    int pilih, data;
    awal();

    do {
        cout << "\n===== MENU PROGRAM STACK =====\n";
        cout << "1. PUSH\n";
        cout << "2. POP\n";
        cout << "3. PRINT\n";
        cout << "4. EXIT\n";
        cout << "Masukkan Pilihan Anda = ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Masukkan Data ke Dalam Stack = ";
                cin >> data;
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                print();
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }

        // Pause agar user bisa lihat hasil
        cout << "Tekan Enter untuk melanjutkan...";
        cin.ignore();
        cin.get();

    } while (pilih != 4);

    return 0;
}

