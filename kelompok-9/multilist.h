#ifndef MULTILIST_H
#define MULTILIST_H
#include <iostream>
#include <string>
using namespace std;
struct Relasi;

struct Perusahaan
{
    int id;
    string nama;
    string negara;
    double omzet;

    Perusahaan *next;
    Relasi *firstRel;
};

struct  Produk
{
    int id;
    
};

#endif