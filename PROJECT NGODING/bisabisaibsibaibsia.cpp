#include <iostream>
#include <string>
#define MAX 20 // Kapasitas maksimum stack

using namespace std;

struct Stack {
    int top;
    int data[MAX]; // Array untuk menyimpan elemen stack
} stack;

void awal() {
    stack.top = -1; // Inisialisasi stack kosong
}

bool isEmpty() {
    return stack.top == -1;
}

bool isFull() {
    return stack.top == MAX - 1;
}

void push(int value) {
    if (isFull()) {
        cout << "Stack penuh! Tidak dapat menambahkan data." << endl;
    } else {
        stack.top++;
        stack.data[stack.top] = value;
        cout << "Data " << value << " berhasil ditambahkan ke stack." << endl;
    }
}

void pop() {
    if (isEmpty()) {
        cout << "Stack kosong! Tidak ada data untuk dihapus." << endl;
    } else {
        cout << "Data " << stack.data[stack.top] << " dihapus dari stack." << endl;
        stack.top--;
    }
}

void print() {
    if (isEmpty()) {
        cout << "Stack kosong!" << endl;
    } else {
        cout << "Isi stack: ";
        for (int i = stack.top; i >= 0; i--) {
            cout << stack.data[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int pilih, data;
    awal();
    do {
        // system("cls"); // Abaikan jika tidak mendukung
        cout << "\n==== MENU PROGRAM STACK ===" << endl;
        cout << "1. PUSH" << endl;
        cout << "2. POP" << endl;
        cout << "3. PRINT" << endl;
        cout << "4. EXIT" << endl;
        cout << "Masukkan Pilihan Anda \t= ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Masukkan Data ke dalam Stack \t= ";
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
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid! Silakan coba lagi." << endl;
        }

        // Alternatif untuk menunggu sebelum lanjut (ganti getch())
        cout << "Tekan enter untuk melanjutkan..." << endl;
        cin.ignore();
        cin.get();
    } while (pilih != 4);

    return 0;
}
