#pragma once
#include "Produk.h"

class ProdukFisik : public Produk { // B15
private:
    double ongkosKirim;

public:
    ProdukFisik(std::string nama, double hargaDasar, double ongkosKirim);
    double hargaJual() const override; // B16
};
