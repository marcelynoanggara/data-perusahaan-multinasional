#include "multilist.h"

// (b) Tambah Produk
void tambahProduk() {
    int id;
    string nama, jenis;

    cout << "ID Produk         : ";
    cin >> id;
    if (cariProduk(id) != nullptr) {
        cout << "Id produk sudah ada" << endl;
        return;
    }

    cout << "Nama Produk       : ";
    getline(cin >> ws, nama);
    cout << "Jenis (barang/jasa): ";
    getline(cin >> ws, jenis);

    insertProdukFirst(buatProduk(id, nama, jenis));
    cout << "Produk ditambahkan" << endl;
}

// (e) Hapus Produk
void hapusProduk(int id) {
    Produk* q = cariProduk(id);
    if (q == nullptr) {
        cout << "Produk tidak ditemukan" << endl;
        return;
    }

    sapuRelasi(nullptr, q);

    if (q == headProduk) {
        headProduk = q->next;
    } else {
        Produk* t = headProduk;
        while (t->next != q) {
            t = t->next;
        }
        t->next = q->next;
    }

    delete q;
    cout << "Produk dihapus" << endl;
}

// (h) Tampilkan data perusahaan yang menghasilkan produk tertentu
void tampilParentDariChild() {
    int idProduk;
    cout << "Masukkan ID Produk: ";
    cin >> idProduk;

    Produk* q = cariProduk(idProduk);
    if (q == nullptr) {
        cout << "Produk tidak ditemukan" << endl;
        return;
    }

    cout << "Perusahaan penghasil " << q->nama << ":" << endl;
    Relasi* r = headRelasi;
    bool ada = false;
    while (r != nullptr) {
        if (r->produk == q) {
            cout << "- " << r->perusahaan->nama << " (" << r->perusahaan->negara << ")" << endl;
            ada = true;
        }
        r = r->next;
    }

    if (!ada) {
        cout << "(Belum ada perusahaan yang terhubung dengan produk ini)" << endl;
    }
}
