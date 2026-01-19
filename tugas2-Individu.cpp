
//Tugas 2 Individu Pemrograman Dasar 
#include <iostream>
using namespace std;

int main() {
	//Deskripsi Variable
	double HargaKaos = 150000;
	double Diskon = 12.5;
	double besarDiskon;
	double hasilAkhir;

	//Informasi Pembelian
	cout << "--------------------------" << "\n";
	cout << "  PEMBELIAN KAOS  " << "\n";
	cout << "--------------------------" << "\n";
	cout << "Harga Kaos = Rp" << HargaKaos << "\n";
	cout << "--------------------------" << "\n";
	cout << "Diskon Pada Akhir Tahun = " << Diskon << "%\n";
	cout << "--------------------------" << "\n";

	//Menghitung Besaran Diskon
	besarDiskon = HargaKaos * (Diskon / 100);
	cout << "Hasil Besaran Diskon = Rp" << besarDiskon << "\n";

	//Menghitung Harga Bersih
	hasilAkhir = HargaKaos - besarDiskon;
	cout << "Harga Sesudah Diskon = Rp" << hasilAkhir << "\n";
	cout << "---------------------------" << "\n";
	return 0;

}