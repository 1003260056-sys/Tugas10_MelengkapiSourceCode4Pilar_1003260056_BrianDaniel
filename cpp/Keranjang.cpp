#include "Keranjang.h"

Keranjang::Keranjang(std::string nama, const Promo& promo)
    : nama(nama), promo(promo) {}

void Keranjang::tambah(Produk& p) {
    daftar.push_back(&p);
}

double Keranjang::total() const {
    double t = 0;
    for (const Produk* p : daftar) {
        t += p->hargaJual(); // B20
    }
    return t;
}

double Keranjang::totalSetelahPromo() const {
    return promo.potong(total()); // B21
}
