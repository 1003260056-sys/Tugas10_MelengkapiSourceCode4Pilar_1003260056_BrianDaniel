#include "Produk.h"
#include <stdexcept>

Produk::Produk(std::string nama, double hargaDasar)
    : nama(nama), hargaDasar(hargaDasar) {
    if (hargaDasar <= 0) //B14
        throw std::invalid_argument("harga > 0");
}

double Produk::getHargaDasar() const { return hargaDasar; }
double Produk::hargaJual() const { return hargaDasar; }
