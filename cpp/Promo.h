#pragma once

class Promo {
public:
    virtual ~Promo() = default;
    virtual double potong(double total) const = 0; // B17
};
