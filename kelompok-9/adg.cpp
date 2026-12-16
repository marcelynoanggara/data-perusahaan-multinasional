#include <iostream>
#include <string>
#include "multilist.h"

using namespace std;

// (a) Menambahkan data perusahaan baru
void tambahPerusahaan() {
    int id;
    string nama, negara;
    double omzet;

    cout << "ID Perusahaan     : ";
    cin >> id;
    if (cariPerusahaan(id) != nullptr) {
        cout << "Id perusahaan sudah ada" << endl;
        return;
    }

    cin.ignore(); // Membersihkan newline sebelum getline
    cout << "Nama Perusahaan   : ";
    getline(cin, nama);
    cout << "Negara Asal       : ";
    getline(cin, negara);
    cout << "Omzet             : ";
    cin >> omzet;

    insertPerusahaanLast(buatPerusahaan(id, nama, negara, omzet));
    cout << "Perusahaan ditambahkan" << endl;
}

// (d) Menghapus data perusahaan beserta seluruh relasinya
void hapusPerusahaan(int id) {
    Perusahaan* p = cariPerusahaan(id);
    if (p == nullptr) {
        cout << "Perusahaan tidak ditemukan" << endl;
        return;
    }

    sapuRelasi(p, nullptr);

    if (p->prev != nullptr) {
        p->prev->next = p->next;
    } else {
        headPerusahaan = p->next;
    }

    if (p->next != nullptr) {
        p->next->prev = p->prev;
    }

    delete p;
    cout << "Perusahaan dihapus" << endl;
}

// (g) Menampilkan seluruh data produk yang dihasilkan oleh perusahaan tertentu
void tampilChildDariParent() {
    int idPerusahaan;
    cout << "Masukkan ID Perusahaan: ";
    cin >> idPerusahaan;

    Perusahaan* p = cariPerusahaan(idPerusahaan);
    if (p == nullptr) {
        cout << "Perusahaan tidak ditemukan" << endl;
        return;
    }

    Relasi* r = headRelasi;
    bool adaProduk = false;
    while (r != nullptr) {
        if (r->perusahaan == p) {
            // Sesuaikan field r->produk->... dengan isi lengkap struct Produk di multilist.h
            cout << r->produk->nama << " - " << r->produk->jenis << endl;
            adaProduk = true;
        }
        r = r->next;
    }

    if (!adaProduk) {
        cout << "Perusahaan ini belum memiliki produk." << endl;
    }
}