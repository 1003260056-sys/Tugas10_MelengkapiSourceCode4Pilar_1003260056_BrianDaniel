#pragma once
#include <string>
#include <vector>
#include "Produk.h"
#include "Promo.h"

class Keranjang {
private:
    std::string nama;
    std::vector<Produk*> daftar; // B18
    const Promo& promo;

public:
    Keranjang(std::string nama, const Promo& promo);
    void tambah(Produk& p); // B19
    double total() const;
    double totalSetelahPromo() const;
};
