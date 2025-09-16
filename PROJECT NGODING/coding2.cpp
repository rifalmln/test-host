#include <iostream>
using namespace std;


int main(){
	
	char nama[20],pembeli[20];
	int harga, jumlah, total, jumtotal, jumbayar, kembalian, discount;
	string input, kode;
	
	cout <<"			VAPE STORE OTW UMRAH			"<<endl;
	cout <<"============================================"<<endl;
	cout << "nama cust	:";
	cin >> pembeli ;
	cout << "choice of items available"<<endl;
	cout << "001 - Centaurus M200 ngantuk - Rp.550.000"<<endl;
	cout << "002 - Oxva Slim PRO 2 - Rp.320.000"<<endl;
	cout << "003 - RDA Dead Rabbit V3 - Rp.150.000"<<endl;
	
	
	cout <<endl;
	cout <<endl;
	cout << "Device yang dipilih	:";
	cin >> kode ;
	cout << "jumlah beli	:";
	cin >> jumlah;
	
	
	if (kode == "001"){
		cout << "Centaurus M200 ngantuk";
		harga = 550000;
	}else if (kode == "002"){
		cout << "Oxva Slim PRO 2";
		harga = 320000;
	}else if (kode == "003"){
		cout << "RDA Dead Rabbit V3";
		harga = 150000;
	} else {
		cout <<"barang yang dipilih tidak tersedia";
	}
	
	cout <<endl;
	cout <<"============================================"<<endl;
	cout << "struk  pembayaran"<<endl;
	cout <<"============================================"<<endl;
	cout << "Nama cust	:"<<pembeli<<endl;
	cout << "Harga	:"<<harga<<endl;
	cout << "Jumlah	:"<<jumlah<<endl;
	
	
	total = harga * jumlah;
	
	cout << "total		:"<<total<<endl;
	
	cout <<endl;
	
	if (total == 500000 || total < 700000){
		discount = 0.05 * total;
	}else if (total > 700000){
		discount = 0,10;
	}else {
		discount = 0;
	}
	
	cout <<"discount		:"<<discount<<endl;
	cout <<"============================================"<<endl;
	
	jumtotal = total-discount;
	
	cout << "total keseluruhan	:"<<jumtotal<<endl;
	cout << "uang bayar		";
	cin >> jumbayar;
	
	kembalian = jumbayar - jumtotal;
	cout << "uang kembalian	: "<<kembalian<<endl;
	cout <<"============================================"<<endl;
	
	
	cout << "MAU input LAGI BRAY [Y/N] ";
	cin >> input;
	
	if (input == "y" || input=="Y"){
	} else{
		return 0; // Exit program ya aa Ripaal
	}
	
}
