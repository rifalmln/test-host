#include <iostream>
using namespace std;

int main()
{	
    char resepsionis[30], customer[30];
    int kamar, harga_kamar = 0, total, lama, um, kurang;
    float diskon;
    string jwb, id_cstomer, jk, checkin, checkout, fixkam;
	
    awal:
    cout<<"========================================================================"<<endl;
    cout<<"========================================================================"<<endl;
    cout<<"		SELAMAT DATANG DI APARTEMEN AEROPOLIS TANGERANG"<<endl;
    cout<<"		Jl. Marsekal Suryadharma, Blok A No. 1. Tangerang, Banten."<<endl;
    cout<<"========================================================================"<<endl;
    cout<<"========================================================================"<<endl;
	
    cout<<"Kategori kamar yang tersedia"<<endl;
    cout<<"========================================================================"<<endl;
    cout<<"1. Single - Rp.500.000"<< endl;
    cout<<"2. Double - Rp.800.000"<< endl;
    cout<<"3. Suite - Rp.1.000.000"<< endl;
    cout<<"========================================================================"<<endl;

    cout << endl;	
    cout <<"========================================================================"<<endl;
    cout << "Silahkan isi form di bawah ini"<< endl;
    cout <<"========================================================================"<<endl;
    cout <<"	NAMA PEMESAN	:";
    cin >> resepsionis;
    cout << "	NAMA RESEPSIONIS	:";
    cin >> customer;
    cout<< endl;
    cout<<"Pilihlah kamar yang anda inginkan	:";
    cin>> kamar;
	
    // Pilih kamar berdasarkan input
    if (kamar == 1){
        cout << "Kamar single" << endl;
        fixkam = "Kamar Single";
        harga_kamar = 500000;
    } else if (kamar == 2){
        cout << "Kamar Double" << endl;
        fixkam = "Kamar Double";
        harga_kamar = 800000;
    } else if (kamar == 3){
        cout << "Kamar Suite" << endl;
        fixkam= "Kamar Suite";
        harga_kamar = 1000000;
    } else {
        cout << "Kamar yang dipilih tidak tersedia"<< endl;
        cout << "Untuk kemanan silahkan isi data dari awal "<< endl;
        cout << "Apakah anda ingin mulai lagi ? [Y/N]"<< endl;
        cin >> jwb;
        if (jwb == "Y" || jwb == "y"){
            goto awal;
        } else {
            cout <<"Terima kasih";
            return 0;  // Exit programmnya
        }
    } 
	
    cout <<endl;
    cout << "Tanggal Check in [DDMMYY]	:";
    cin >> checkin;
    cout << "Tanggal Check Out [DDMMYY]	:";
    cin >> checkout;
    cout << "Lama Menginap (hari)		:";
    cin >> lama;  // Isi variable 'lama' dari input

    cout <<"========================================================================"<<endl;
    cout << "Nama resepsionis	: " << resepsionis << endl;
    cout << "Nama pemesan 		: " << customer << endl;
    cout << "Tipe kamar		: " << fixkam << endl;
    cout << "Lama Menginap		: " << lama << " hari" << endl;
    cout << "Tanggal Check In	: " << checkin << endl;
    cout << "Tanggal Check Out	: " << checkout << endl;
    cout << "Harga Perhari 			Rp. " << harga_kamar << endl;
    total = harga_kamar * lama;
    cout << "Harga Kamar Total 		Rp. " << total << endl;
	
    cout << "Uang Muka		: Rp. ";
    cin >> um;
	
    kurang = total - um;
    if (kurang > 0){
        cout << "Kekurangan		: Rp. " << kurang << endl;
    } else {
        cout << "Kembali		: Rp. " << (-1 * kurang) << endl;
    }

    cout <<"========================================================================"<<endl;
    cout << "Terima kasih telah memilih Apart Aeropolis"<<endl;
    cout << "Sebagai tempat peristirahatan anda"<<endl;
    cout << endl;
	
    cout << "Apakah anda ingin memesan kamar lagi? [Y/N]" << endl;
    cin >> jwb;
	
    if (jwb == "Y" || jwb == "y") {
        goto awal;
    } else {
        cout << "Terima kasih atas kunjungannya" << endl;
    }
	
    return 0;  // Exit program ya aa Ripaal
}
