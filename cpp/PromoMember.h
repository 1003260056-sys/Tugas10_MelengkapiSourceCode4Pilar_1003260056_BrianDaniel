#pragma once
#include "Promo.h"

class PromoMember : public Promo {
public:
    double potong(double total) const override {
        return total * 0.9;
    }
};
