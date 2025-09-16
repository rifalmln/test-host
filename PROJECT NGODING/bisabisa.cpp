#include <iostream> #include <conio.h>

using namespace std;

struct stack {
	int top;
	int data [MAX_SIZE];
} stack;

void awal () {
	stack.top = -1;
}

int isEmpty (){
	if (stack.top == -1)
		return 1;
	else
		return 0;
}

int isFull () {
	if (stack.top == MAX_SIZE - 1)
		return 1;
	else
		return 0;
}

int main () {
	int pilih, data;
	awal();
	do{
		system ("cls");
		cout<<"===== MENU PROGRAM STACK ====="<<endl;
		cout<<"1. PUSH"<<endl;
		cout<<"2. POP"<<endl;
		cout<<"3. PRINT"<<endl;
		cout<<"4. EXIT"<<endl;
		cout<<"Masukan Pilihan Anda \t\t= ";
		cint>>pilih;
		
		switch (pilih){
			case 1:
				cout<<"Masukan Data Ke Dalam Stack \t= ";
				cin>>data;
				push(data);
			break;
			case 2:
				pop();
			break;
			case 3:
				print();
			break;
			case 4:
				cout<<"Tekan enter untuk keluar";
		}
		getch();]
	}
	while(pilih!=4);
}
