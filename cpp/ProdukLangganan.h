#pragma once
#include "Produk.h"
class ProdukLangganan : public Produk {
public:
    ProdukLangganan(std::string nama, double hargaDasar) : Produk(nama, hargaDasar) {}
    double hargaJual() const override { return getHargaDasar() * 0.5; }
};
