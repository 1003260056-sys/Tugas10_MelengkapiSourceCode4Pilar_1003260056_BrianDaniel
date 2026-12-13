#include "ProdukFisik.h"

ProdukFisik::ProdukFisik(std::string nama, double hargaDasar, double ongkosKirim)
    : Produk(nama, hargaDasar), ongkosKirim(ongkosKirim) {}

double ProdukFisik::hargaJual() const {
    return getHargaDasar() + ongkosKirim;
}
