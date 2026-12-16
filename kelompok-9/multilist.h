#ifndef MULTILIST_H
#define MULTILIST_H

#include <iostream>
#include <string>
using namespace std;

// Tugas Besar Struktur Data Kelompok 9 - Kasus 9: Perusahaan x Produk
// Model 3: list Relasi berdiri sendiri, tiap node Relasi menunjuk
// perusahaan DAN produk asli (bukan salinan).
//
// Skema wajib:
// - Perusahaan : double linked list (prev + next), insert last
// - Produk     : single linked list, insert first
// - Relasi     : single linked list berdiri sendiri, insert last

struct Perusahaan {
    int id;
    string nama;
    string negara;
    double omzet;               // contoh: miliar USD, data contoh saja
    Perusahaan* prev;           // double linked list
    Perusahaan* next;
};

struct Produk {
    int id;
    string nama;
    string jenis;               // barang / jasa
    Produk* next;
};

struct Relasi {
    Perusahaan* perusahaan;     // pointer ke node perusahaan asli
    Produk* produk;             // pointer ke node produk asli
    bool andalan;
    Relasi* next;
};

extern Perusahaan* headPerusahaan;
extern Produk* headProduk;
extern Relasi* headRelasi;

// bantuan.cpp: cari, hitung, sapu relasi, baca teks
Perusahaan* cariPerusahaan(int id);
Produk* cariProduk(int id);
int hitungRelasi(Perusahaan* P);
void sapuRelasi(Perusahaan* P, Produk* Q);
string bacaTeks(const string& label);

// bantuan.cpp: pembuat node dan insert (dipakai semua file)
Perusahaan* buatPerusahaan(int id, string nama, string negara, double omzet);
void insertPerusahaanLast(Perusahaan* p);
Produk* buatProduk(int id, string nama, string jenis);
void insertProdukFirst(Produk* q);
Relasi* buatRelasi(Perusahaan* p, Produk* q, bool andalan);
void insertRelasiLast(Relasi* r);

// adg.cpp
void tambahPerusahaan();              // (a)
void hapusPerusahaan(int id);         // (d)
void tampilChildDariParent();         // (g)

// beh.cpp
void tambahProduk();                  // (b)
void hapusProduk(int id);             // (e)
void tampilParentDariChild();         // (h)

// cfi.cpp
void tentukanRelasi();                // (c)
void tampilSemuaPerusahaan();         // (f)
void tampilTop3();                    // (i)

#endif
