#include <iostream>
#include <iomanip>
#include <string> // kata 
#include <fstream> // file 
using namespace std;

struct Zakat {
    string nama;
    float jumlahHarta;
    float hargaEmas;
    int lamaSimpan;
    float nisab;
    bool wajibZakat;
    float jumlahZakat;
};

// Function untuk format angka dengan pemisah ribuan
string formatRupiah(float angka) {
    long long angkaInt = (long long)angka;
    
    if (angkaInt <= 0) {
        return "0";
    }
    
    string strAngka = to_string(angkaInt);
    string hasil = "";
    int panjang = strAngka.length();
    
    for (int i = 0; i < panjang; i++) {
        if (i > 0 && i % 3 == 0) {
            hasil = "." + hasil;
        }
        hasil = strAngka[panjang - 1 - i] + hasil;
    }
    
    return hasil;
}

// Function untuk hitung nisab (85 gram emas)
float hitungNisab(float hargaEmas) {
    return 85 * hargaEmas;
}

// Function untuk cek apakah wajib zakat
bool cekWajibZakat(float jumlahHarta, float nisab, int lamaSimpan) {
    return (jumlahHarta >= nisab) && (lamaSimpan >= 12);
}

// Function untuk hitung jumlah zakat (2.5%)
float hitungZakat(float jumlahHarta) {
    return jumlahHarta * 0.025;
}

// Function untuk tampilkan garis
void garisAtas() {
    cout << "========================================" << endl;
}

void garisBawah() {
    cout << "----------------------------------------" << endl;
}

// Function untuk menyimpan kedalam file
void simpanKeFile (Zakat z1) {
	
	// Langka 1: Buka file dalam mode append
	ofstream file("riwayat_zakat.txt", ios::app);
	
	// Langkah 2: Cek apakah file berhasil dibuka 
	if (!file) {
		cout << "[ERROR] Tidak bisa membuka file!" << endl;
		return; // Keluar dari fungsi 
	}
	
	file << "========================================" << endl;
	file << "	HASIL PERHITUNGAN ZAKAT		" << endl;
	file << "========================================" << endl;
	file << "Nama \t\t: " << z1.nama << endl;
	file << "Jumlah Harta \t: " << formatRupiah(z1.jumlahHarta) << endl;
	file << "Nisab (85gr) \t: " << formatRupiah(z1.nisab) << endl;
	file << "Lama Disimpan \t: " << z1.lamaSimpan << " bulan" << endl;
	
	if (z1.wajibZakat) {
		file << "STATUS 	  : WAJIB ZAKAT" << endl;
		file << "Jumlah Zakat : Rp " <<formatRupiah(z1.jumlahZakat) << endl;
	}else {
		file << "STATUS \t\t: BELUM WAJIB ZAKAT" << endl;
	}
	
	file << "=======================================" << endl;
	file << endl;
	
	file.close();
	
	cout << "\n[INFO] Hasil telah disimpan ke riwayat_zakat.txt" << endl;
}

// Function untuk proses perhitungan zakat
void prosesZakat() {
    Zakat z1;
    
    // Input dari user
    cout << "\n";
    garisAtas();
    cout << "    KALKULATOR ZAKAT MAL (HARTA)" << endl;
    garisAtas();
    
    cout << "\nMasukkan nama               : ";
    getline(cin, z1.nama);
    
    cout << "Masukkan harga emas per gram: Rp ";
    cin >> z1.hargaEmas;
    
    cout << "Masukkan jumlah harta       : Rp ";
    cin >> z1.jumlahHarta;
    
    cout << "Lama harta disimpan (bulan) : ";
    cin >> z1.lamaSimpan;
    
    // Validasi input (harus positif)
    if (z1.hargaEmas <= 0 || z1.jumlahHarta <= 0 || z1.lamaSimpan < 0) {
        cout << "\n[ERROR] Input tidak valid! Angka harus positif." << endl;
        return;
    }
    
    // Hitung
    z1.nisab = hitungNisab(z1.hargaEmas);
    z1.wajibZakat = cekWajibZakat(z1.jumlahHarta, z1.nisab, z1.lamaSimpan);
    
    if (z1.wajibZakat) {
        z1.jumlahZakat = hitungZakat(z1.jumlahHarta);
    } else {
        z1.jumlahZakat = 0;
    }
    
    // Tampilkan hasil
    cout << "\n";
    garisAtas();
    cout << "          HASIL PERHITUNGAN" << endl;
    garisAtas();
    
    cout << left;  // Rata kiri
    cout << setw(20) << "Nama" << ": " << z1.nama << endl;
    cout << setw(20) << "Jumlah Harta" << ": Rp " << formatRupiah(z1.jumlahHarta) << endl;
    cout << setw(20) << "Harga Emas" << ": Rp " << formatRupiah(z1.hargaEmas) << "/gram" << endl;
    cout << setw(20) << "Nisab (85gr)" << ": Rp " << formatRupiah(z1.nisab) << endl;
    cout << setw(20) << "Lama Disimpan" << ": " << z1.lamaSimpan << " bulan" << endl;
    
    garisBawah();
    
    // Cek syarat
    bool syarat1 = z1.jumlahHarta >= z1.nisab;
    bool syarat2 = z1.lamaSimpan >= 12;
    
    cout << "\nSYARAT WAJIB ZAKAT:" << endl;
    
    cout << "1. Harta >= Nisab    : ";
    if (syarat1) {
        cout << "[v] TERPENUHI" << endl;
    } else {
        cout << "[x] BELUM" << endl;
        cout << "   (kurang Rp " << formatRupiah(z1.nisab - z1.jumlahHarta) << ")" << endl;
    }
    
    cout << "2. Sudah 1 tahun     : ";
    if (syarat2) {
        cout << "[v] TERPENUHI" << endl;
    } else {
        cout << "[x] BELUM (baru " << z1.lamaSimpan << " bulan)" << endl;
    }
    
    garisBawah();
    
    cout << setw(20) << "STATUS" << ": ";
    
    if (z1.wajibZakat) {
        cout << "[v] WAJIB ZAKAT" << endl;
        cout << setw(20) << "Jumlah Zakat" << ": Rp " << formatRupiah(z1.jumlahZakat) << endl;
        cout << setw(20) << " " << "  (2.5% dari harta)" << endl;
    } else {
        cout << "[x] BELUM WAJIB ZAKAT" << endl;
        cout << "\nAlasan:" << endl;
        if (!syarat1) {
            cout << "  - Harta belum mencapai nisab" << endl;
        }
        if (!syarat2) {
            cout << "  - Belum disimpan 1 tahun" << endl;
        }
    }
    
    garisAtas();
    
    simpanKeFile(z1);
}

int main() {
    char pilihan;
    
    do {
        // Proses perhitungan zakat
        prosesZakat();
        
        // Menu - hitung lagi atau keluar?
        cout << "\nHitung lagi? (y/n): ";
        cin >> pilihan;
        cin.ignore(10000, '\n');  // PENTING! untuk membersihkan buffer sampai enter
        
    } while (pilihan == 'y' || pilihan == 'Y');
    
    cout << "\n";
    garisAtas();
    cout << "    Terima kasih telah menggunakan" << endl;
    cout << "       KALKULATOR ZAKAT MAL" << endl;
    garisAtas();
    cout << endl;
    
    return 0;
}
