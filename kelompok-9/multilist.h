#ifndef MULTILIST_H
#define MULTILIST_H
#include <iostream>
#include <string>
using namespace std;

// List induk 1: Perusahaan (double linked list)
struct Perusahaan
{
    int id;
    string nama;
    string negara;
    double omzet;
    Perusahaan *prev;
    Perusahaan *next;
};
// List induk 2: Produk (single linked list)
struct  Produk
{
    int id;
    string nama;
    string jenis; //barang atau jasa
    Produk *next;
};
//list relasi
struct Relasi
{
    Perusahaan *perusahan;
    Produk *produk;
    bool andalan;
    Relasi *next;
};
// Head list (didefinisikan sekali di main.cpp)
extern Perusahaan *firstPerusahaan;
extern Produk *firstProduk;
extern Relasi *firstRelasi;

// Fungsi bantuan (bantuan.cpp)
Perusahaan *caeiPerusahaan(int id);
Produk *cariProduk(int id);
int hitungRelasiPerusahaan(Perusahaan *p);
void sepuhRelasiPerusahaan(Perusahaan *p);
void sepuhRelasiProduk(Produk *q);

//fungsi (a) sampai (b)
void tambahPerusahaan(); //a
void tambahProduk(); //b
void tambahRelasi(); //c
void hapusPerusahaan(int id); //d
void hapusProduk(int id); //e
void tampilSemuaParent(); //f
void tampilChildDariParent(); //g
void tampilParentDariChild(); //h
void top3Perusahaan(); //i

#endif