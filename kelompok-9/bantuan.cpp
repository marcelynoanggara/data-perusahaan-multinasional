#include "multilist.h"
#include <iostream>
#include <limits>

Perusahaan* cariPerusahaan(int id) {
    Perusahaan* P = headPerusahaan;
    while (P != nullptr) {
        if (P->id == id) return P;
        P = P->next;
    }
    return nullptr;
}

Produk* cariProduk(int id) {
    Produk* Q = headProduk;
    while (Q != nullptr) {
        if (Q->id == id) return Q;
        Q = Q->next;
    }
    return nullptr;
}

int hitungRelasi(Perusahaan* P) {
    int jumlah = 0;
    Relasi* R = headRelasi;
    while (R != nullptr) {
        if (R->perusahaan == P) jumlah++;
        R = R->next;
    }
    return jumlah;
}

// Hapus semua relasi yang memuat P (jika P bukan nullptr)
// atau memuat Q (jika Q bukan nullptr).
void sapuRelasi(Perusahaan* P, Produk* Q) {
    Relasi* prev = nullptr;
    Relasi* R = headRelasi;
    while (R != nullptr) {
        if ((P != nullptr && R->perusahaan == P) ||
            (Q != nullptr && R->produk == Q)) {
            Relasi* hapusNode = R;
            R = R->next;
            if (prev == nullptr) headRelasi = R;
            else prev->next = R;
            delete hapusNode;
        } else {
            prev = R;
            R = R->next;
        }
    }
}

// Baca teks yang boleh mengandung spasi.
std::string bacaTeks(const std::string& label) {
    std::string teks;
    std::cout << label;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, teks);
    return teks;
}
