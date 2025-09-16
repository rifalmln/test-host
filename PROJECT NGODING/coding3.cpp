#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Product {
    string name;
    double price;
};

void displayProducts(const vector<Product>& products) {
    cout << "Daftar Produk:\n";
    for (size_t i = 0; i < products.size(); i++) {
        cout << i + 1 << ". " << products[i].name << " - Rp " << products[i].price << endl;
    }
}

int main() {
    vector<Product> products = {
        ("Baju", 150000),
        ("Celana", 200000),
        ("Sepatu", 300000),
        ("Topi", 50000),
    };

    double total = 0;
    int choice;
    char cont;

    do {
        displayProducts(products);
        cout << "Pilih produk (masukkan nomor): ";
        
        // Menangani input yang tidak valid
        while (!(cin >> choice) || choice < 1 || choice > products.size()) {
            cin.clear(); // Reset cin
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Buang input yang salah
            cout << "Pilihan tidak valid! Silakan coba lagi: ";
        }

        total += products[choice - 1].price;
        cout << "Anda telah memilih: " << products[choice - 1].name << " - Rp " << products[choice - 1].price << endl;

        cout << "Apakah Anda ingin memilih produk lain? (y/n): ";
        cin >> cont;

        // Validasi input untuk 'cont'
        while (cont != 'y' && cont != 'Y' && cont != 'n' && cont != 'N') {
            cout << "Input tidak valid! Masukkan 'y' atau 'n': ";
            cin >> cont;
        }

    } while (cont == 'y' || cont == 'Y');

    cout << "Total belanja Anda: Rp " << total << endl;
    cout << "Terima kasih telah berbelanja!\n";

    return 0;
}

