#ifndef MULTILIST_H
#define MULTILIST_H

#include <iostream>
#include <string>
using namespace std;

struct Relasi
{
    Perusahaan *Perusahaan;
    Produk *Produk;
    bool andalan;
    Relasi *next;
};

struct Perusahaan
{
    int id;
    string nama;
    string negara;
    double omzet;           

    Perusahaan *next;       
    Relasi *firstRel;       
};
struct Produk
{
    int id;
    string nama;
    string jenis;
    Produk *next;
};
//bantuan.cpp
Perusahaan* cariPerusahaan(int id);
Produk cariProduk(int id);
int hitungRelasi(Perusahaan *P);
void sapuRelasi(Perusahaan *P,Produk *Q);
//adg
void tambahPerusahaan();
void hapusPerusahaan();             
void tampilProdukDariPerusahaan();
// beh.cpp
void tambahProduk();                // (b)
void hapusProduk();                 // (e)
void tampilPerusahaanDariProduk();  // (h)

// cfi.cpp
void tentukanRelasi();              // (c)
void tampilSemuaPerusahaan();       // (f)
void tampilTop3();                  // (i)
#endif