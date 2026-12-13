#pragma once
#include <string>

class Produk {
protected:
    std::string nama;
    double hargaDasar;

public:
    Produk(std::string nama, double hargaDasar);
    virtual ~Produk() = default;
    double getHargaDasar() const;
    virtual double hargaJual() const; // B13
};
