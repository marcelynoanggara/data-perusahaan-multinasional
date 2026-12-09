#include "multilist.h"
#include <iostream>
#include <limits>

using namespace std;

// (b) Penambahan data produk
void tambahProduk()
{
    int id;
    string nama, jenis;

    cout << "\n--- Tambah Produk ---\n";
    cout << "ID    : ";
    if (!(cin >> id)) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); return; }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Nama  : ";
    getline(cin, nama);
    cout << "Jenis : ";
    getline(cin, jenis);

    if (cariProduk(id) != nullptr) {
        cout << "ID sudah digunakan\n";
        return;
    }

    Produk* baru = new Produk;
    baru->id    = id;
    baru->nama  = nama;
    baru->jenis = jenis;
    baru->next  = nullptr;

    if (headProduk == nullptr) {
        headProduk = baru;
    } else {
        Produk* bantu = headProduk;
        while (bantu->next != nullptr) bantu = bantu->next;
        bantu->next = baru;
    }
    cout << "Produk berhasil ditambahkan\n";
}

// (e) Menghapus data produk tertentu
void hapusProduk()
{
    int id;
    cout << "\n--- Hapus Produk ---\n";
    cout << "ID produk yang dihapus: ";
    if (!(cin >> id)) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); return; }

    Produk* Q = cariProduk(id);
    if (Q == nullptr) {
        cout << "Produk tidak ditemukan\n";
        return;
    }

    // 1. Hapus semua relasi yang memuat produk ini (perusahaan tidak ikut terhapus)
    sapuRelasi(nullptr, Q);

    // 2. Lepas produk dari list
    if (headProduk == Q) {
        headProduk = Q->next;
    } else {
        Produk* prev = headProduk;
        while (prev->next != Q) prev = prev->next;
        prev->next = Q->next;
    }
    delete Q;
    cout << "Produk berhasil dihapus\n";
}

// (h) Menampilkan perusahaan yang menghasilkan produk tertentu
void tampilPerusahaanDariProduk()
{
    int id;
    cout << "\n--- Perusahaan Penghasil Produk ---\n";
    cout << "ID produk: ";
    if (!(cin >> id)) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); return; }

    Produk* Q = cariProduk(id);
    if (Q == nullptr) {
        cout << "Produk tidak ditemukan\n";
        return;
    }

    cout << "Perusahaan penghasil " << Q->nama << ":\n";
    bool ada = false;
    Relasi* R = headRelasi;
    while (R != nullptr) {
        if (R->produk == Q) {
            cout << R->perusahaan->id << ". " << R->perusahaan->nama
                 << " (" << R->perusahaan->negara << ")";
            if (R->andalan) cout << " [andalan]";
            cout << "\n";
            ada = true;
        }
        R = R->next;
    }
    if (!ada) cout << "Tidak ada perusahaan yang menghasilkan produk ini\n";
}
