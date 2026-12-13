#include <iostream>
#include "Keranjang.h"
#include "ProdukFisik.h"
#include "ProdukDigital.h"
#include "ProdukLangganan.h"
#include "PromoMember.h"

int main() {
    ProdukFisik sepatu("Sepatu", 300000, 20000);
    ProdukDigital ebook("E-book", 100000);
    ProdukLangganan majalah("Majalah", 100000);
    PromoMember member;
    Keranjang k("Rina", member);
    k.tambah(sepatu);
    k.tambah(ebook);
    k.tambah(ebook);
    k.tambah(majalah);
    std::cout << "Total: " << k.total() << std::endl;
    std::cout << "Setelah promo: " << k.totalSetelahPromo() << std::endl;
    return 0;
}
