#include "ProdukDigital.h"

ProdukDigital::ProdukDigital(std::string nama, double hargaDasar)
    : Produk(nama, hargaDasar) {}

double ProdukDigital::hargaJual() const {
    return getHargaDasar() * 1.11;
}
