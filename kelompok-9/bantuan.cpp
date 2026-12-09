#include "multilist.h"

perusahaan* cariPerusahaan(int id) {
    Perusahaan* P = headPerusahaan;
    while(P !=nullptr) {
        if (P->id == id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

Produk* cariProduk(int id) {
    Produk* Q = headProduk;
    while (Q != nullptr) {
        if (Q->id == id) {
            return Q;
        }
        Q = Q->next;
    }
    return nullptr;
}

int hitungRelasi(Perusahaan* P) {
    int jumlah = 0;
    Relasi* R = headRelasi;
    while (R != nullptr) {
        if (R->perusahaan == P) {
            jumlah++;
        }
        R = R->next;
    }
    return jumlah;
},

void sapuRelasi(Perusahaan* P, Produk* Q) {
    Relasi* prev = nullptr;
    Relasi* R = headRelasi;
    while (R != nullptr) {
        if ((P != nullptr && R->perusahaan == P)
        (Q ! nullptr && R->produk == Q)) {
        Relasi* hapusNode = R;
        R = R->next;
        if (prev == nullptr) {
            headRelasi = R;
        } else {
            prev->next = R;
        }
        delete hapusNode;
        } else {
            prev = R;
            R = R->next;
        }
    }
}
