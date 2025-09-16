#include <iostream>
#include <conio.h>
#include <string.h>
#define max 20
using namespace std;

typedef struct queue // Mendefinisikan queue dengan menggunakan struct
{ int head;
	int tail;
	char data [15][20];		// menampung 15 data dengan jumlah string max 20 huruf
}antrian;
queue antri;
void inisialisasi()
{ antri.head = antri.tail = -1;}

int isFull()
{ 	if (antri.tail==max-19)
		return 1;
	else
		return 0; }
int isEmpty() {
	if (antri.tail==-1)
	{	antri.head=-1;
		return 1;}
	else
		return 0; }

void enqueue (char d[20])
{	antri.head=0;
	antri.tail++;
	strcpy(antri.data[antri.tail],d);
	cout<<"\tdata berhasil dimasukan, tekan sembarang tombol untuk lanjut !\n\n";}

void dequeue()
{ cout<<"data terambil"<<"	"<<antri.data[antri.head]<<endl;
    cout << "Data terambil <" << antri.data[antri.head] << ">" << endl;
    for (int i = antri.head; i < antri.tail; i++) {
        strcpy(antri.data[i], antri.data[i + 1]);
    }
    antri.tail--;
    if (antri.tail < antri.head) {
        antri.head = antri.tail = -1;
    }
}

void clear() {
    antri.head = antri.tail = -1;
    cout << "Semua data terhapus.\n";
}

void print() {
    for (int i = 0; i <= antri.tail; i++) {
        cout << "\nTampil data <" << antri.data[i] << ">\n";
    }
}

int main() {
    int pil;
    inisialisasi();
    char dt[20];

    do {
        cout << "1. Input\n";
        cout << "2. Delete\n";
        cout << "3. Print\n";
        cout << "4. Clear\n";
        cout << "5. Exit\n";
        cout << "Pilihan : "; cin >> pil;
        switch (pil) {
            case 1:
                if (!isFull()) {
                    cout << "Data = "; cin >> dt;
                    enqueue(dt);
                } else {
                    cout << "\nSudah penuh!\n";
                }
                break;
            case 2:
                if (!isEmpty()) {
                    dequeue();
                } else {
                    cout << "\nMasih kosong!\n";
                }
                break;
            case 3:
                if (!isEmpty()) {
                    print();
                } else {
                    cout << "\nMasih kosong!\n";
                }
                break;
            case 4:
                clear();
                cout << "\nSudah kosong!\n";
                break;
        }
        getch();
    } while (pil != 5);
    
    getch();
    return 0;
}
