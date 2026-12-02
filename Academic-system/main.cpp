#include <iostream>
#include <string>
using namespace std;

// CLASS MAHASISWA
class Mahasiswa {
private:
    string nim, nama, alamat, whatsapp;

public:
    // Constructor
    Mahasiswa(string n, string nm, string a, string wa) {
        nim = n;
        nama = nm;
        alamat = a;
        whatsapp = wa;
        cout << "Constructor Mahasiswa dipanggil." << endl;
    }

    // Method untuk menampilkan data
    void tampilkanData() {
        cout << "\n=== DATA MAHASISWA ===" << endl;
        cout << "NIM       : " << nim << endl;
        cout << "Nama      : " << nama << endl;
        cout << "Alamat    : " << alamat << endl;
        cout << "WhatsApp  : " << whatsapp << endl;
    }

    // Destructor
    ~Mahasiswa() {
        cout << "Destructor Mahasiswa dipanggil." << endl;
    }
};


// CLASS MATA KULIAH
class MataKuliah {
private:
    string kode, namaMatkul, hari, jam;

public:
    // Constructor
    MataKuliah(string k, string nm, string h, string j) {
        kode = k;
        namaMatkul = nm;
        hari = h;
        jam = j;
        cout << "Constructor MataKuliah dipanggil." << endl;
    }

    // Method untuk menampilkan data
    void tampilkanData() {
        cout << "\n=== DATA MATA KULIAH ===" << endl;
        cout << "Kode       : " << kode << endl;
        cout << "Nama Matkul: " << namaMatkul << endl;
        cout << "Hari       : " << hari << endl;
        cout << "Jam        : " << jam << endl;
    }

    // Destructor
    ~MataKuliah() {
        cout << "Destructor MataKuliah dipanggil." << endl;
    }
};


// CLASS DOSEN
class Dosen {
private:
    string nidn, nama, whatsapp;

public:
    // Constructor
    Dosen(string n, string nm, string wa) {
        nidn = n;
        nama = nm;
        whatsapp = wa;
        cout << "Constructor Dosen dipanggil." << endl;
    }

    // Method untuk menampilkan data
    void tampilkanData() {
        cout << "\n=== DATA DOSEN ===" << endl;
        cout << "NIDN      : " << nidn << endl;
        cout << "Nama      : " << nama << endl;
        cout << "WhatsApp  : " << whatsapp << endl;
    }

    // Destructor
    ~Dosen() {
        cout << "Destructor Dosen dipanggil." << endl;
    }
};


// PROGRAM UTAMA
int main() {

    cout << "=================================" << endl;
    cout << "     SISTEM AKADEMIK SEDERHANA   " << endl;
    cout << "=================================" << endl;

    // Membuat object Mahasiswa
    Mahasiswa mhs(
        "20251337009",
        "Muhammad Ihsan",
        "Surabaya",
        "081234567890"
    );

    // Membuat object MataKuliah
    MataKuliah mk(
        "IF101",
        "Paradigma Pemograman",
        "Senin",
        "08:00 - 10:00"
    );

    // Membuat object Dosen
    Dosen dsn(
        "0123456789",
        "Eri kresna Ananda, S.Kom",
        "082345678901"
    );

    // Memanggil method masing-masing object
    mhs.tampilkanData();
    mk.tampilkanData();
    dsn.tampilkanData();

    cout << "\n=================================" << endl;
    cout << "       PROGRAM SELESAI           " << endl;
    cout << "=================================" << endl;

    return 0;
}
