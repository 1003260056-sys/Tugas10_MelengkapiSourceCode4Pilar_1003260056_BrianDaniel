#pragma once
#include "Produk.h"

class ProdukDigital : public Produk {
public:
    ProdukDigital(std::string nama, double hargaDasar);
    double hargaJual() const override;
};
