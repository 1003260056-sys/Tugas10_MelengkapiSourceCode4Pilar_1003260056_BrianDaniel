# Tugas Praktikum 6: Melengkapi Source Code 4 Pilar (Java + C++)

**Mata Kuliah:** IF104 - Pemrograman Berorientasi Objek (Pertemuan 11)  
**SUB-CPMK:** IF104-4-1  

---

## Bagian A & B: Jawaban Isian Kode (B1 – B21)

### A. Java

| Blank | File | Jawaban |
| :--- | :--- | :--- |
| **B1** | `Produk.java` | `hargaDasar <= 0` |
| **B2** | `ProdukFisik.java` | `extends` |
| **B3** | `ProdukFisik.java` | `super` |
| **B4** | `ProdukFisik.java` | `@Override` |
| **B5** | `ProdukFisik.java` | `getHargaDasar() + ongkosKirim` |
| **B6** | `ProdukDigital.java` | `getHargaDasar() * 1.11` |
| **B7** | `Promo.java` | `double` |
| **B8** | `PromoMember.java` | `implements` |
| **B9** | `PromoMember.java` | `total * 0.9` |
| **B10** | `Keranjang.java` | `List<Produk>` |
| **B11** | `Keranjang.java` | `p.hargaJual()` |
| **B12** | `Keranjang.java` | `promo.potong(total())` |

> **Catatan B5 & B6:** Field `hargaDasar` pada `Produk.java` bersifat `private`, sehingga subclass (`ProdukFisik` dan `ProdukDigital`) wajib mengaksesnya melalui `getHargaDasar()`.

### B. C++

| Blank | File | Jawaban |
| :--- | :--- | :--- |
| **B13** | `Produk.h` | `virtual` |
| **B14** | `Produk.cpp` | `hargaDasar <= 0` |
| **B15** | `ProdukFisik.h` | `: public` |
| **B16** | `ProdukFisik.h` | `override` |
| **B17** | `Promo.h` | `= 0` |
| **B18** | `Keranjang.h` | `Produk*` |
| **B19** | `Keranjang.h` | `Produk&` |
| **B20** | `Keranjang.cpp` | `p->hargaJual()` |
| **B21** | `Keranjang.cpp` | `promo.potong(total())` |

---

## Bagian C: Jawaban Pertanyaan

### C1. Pilar pada kode (12 poin)

| Pilar | Ditunjukkan oleh blank nomor |
| :--- | :--- |
| **Enkapsulasi** | `B1`, `B14` *(validasi `hargaDasar` di constructor agar data terlindungi; serta akses melalui getter pada `B5`, `B6`)* |
| **Inheritance** | `B2`, `B3`, `B15` |
| **Polimorfisme** | `B4`, `B11`, `B12`, `B13`, `B16`, `B18`, `B19`, `B20`, `B21` |
| **Abstraksi** | `B7`, `B8`, `B10`, `B17` |

---

### C2. Keluaran program (12 poin)

**Total = `542000` Setelah promo = `487800`**

- Pada **Java**, `double` dicetak dengan akhiran `.0`:
  ```text
  Total: 542000.0
  Setelah promo: 487800.0
  ```
- Pada **C++**, `std::cout` mencetak angka bulat tanpa `.0`:
  ```text
  Total: 542000
  Setelah promo: 487800
  ```

**Rincian perhitungan:**
- Sepatu (`ProdukFisik`): `300000 + 20000 = 320000`
- E-book 1 (`ProdukDigital`): `100000 * 1.11 = 111000`
- E-book 2 (`ProdukDigital`): `100000 * 1.11 = 111000`
- **Total:** `320000 + 111000 + 111000 = 542000`
- **Setelah promo (`PromoMember`, diskon 10%):** `542000 * 0.9 = 487800`

---

### C3. Tanpa `virtual` (6 poin)

Jika blank `(B13)` (`virtual`) dihapus dari `Produk.h`:
- **Secara kompilasi:** Program akan mengalami **compile error** karena `ProdukFisik.h` dan `ProdukDigital.h` masih menggunakan kata kunci `override`, sedangkan `Produk::hargaJual()` bukan lagi fungsi `virtual`.
- **Jika `override` juga dihapus agar program dapat dikompilasi:** Method yang dijalankan ketika `p->hargaJual()` dipanggil lewat pointer `Produk*` adalah **`Produk::hargaJual()`** (menggunakan *static binding* berdasarkan tipe pointer, bukan tipe objek aslinya).
- **Akibatnya pada total:** ongkos kirim pada `ProdukFisik` dan pajak 11% pada `ProdukDigital` tidak dihitung. Total menjadi `300000 + 100000 + 100000 = 500000` (seharusnya `542000`).

---

### C4. Isian yang salah (6 poin)

Jika blank `(B5)` diisi `hargaDasar` saja (atau `getHargaDasar()` tanpa `+ ongkosKirim`):
- **Total baru:** `300000 (Sepatu) + 111000 (E-book) + 111000 (E-book) = 522000`.
- **Mengapa salah:**
  1. Secara logika bisnis, `ProdukFisik` seharusnya menambahkan `ongkosKirim` (`20000`) ke harga jualnya sehingga harga Sepatu kurang `20000`.
  2. *(Catatan sintaks Java)* Menulis `hargaDasar` secara langsung di `ProdukFisik.java` juga akan menyebabkan **compile error** karena `hargaDasar` bersifat `private` di class `Produk`.

---

### C5. Tipe yang dipakai (6 poin)

- **`daftar` bertipe `Produk` (Java) / `Produk*` (C++), bukan `ProdukFisik`:**  
  Agar `Keranjang` dapat menyimpan berbagai jenis turunan `Produk` (`ProdukFisik`, `ProdukDigital`, atau jenis produk baru) dalam satu koleksi yang sama secara polimorfik.
- **Field `promo` bertipe `Promo`, bukan `PromoMember`:**  
  Agar aturan/strategi promo dapat diganti-ganti dengan implementasi `Promo` lain (misalnya promo baru atau tanpa promo) tanpa perlu mengubah kode di dalam class `Keranjang` (*loose coupling* / prinsip *Open-Closed*).

---

### C6. Perbaiki bug (6 poin)

Pada versi yang menulis `void Keranjang::tambah(Produk p)` dan `daftar.push_back(p);`:

**Perbaikan dua baris tersebut:**
```cpp
void Keranjang::tambah(Produk& p) {
    daftar.push_back(&p);
}
```

**Penjelasan kerusakan pada versi sebelumnya:**
1. ***Object slicing*:** Parameter `Produk p` (pass-by-value) menyalin objek hanya sebatas bagian `Produk`-nya saja dan membuang atribut/perilaku subclass (`ProdukFisik`/`ProdukDigital`), sehingga `hargaJual()` tidak lagi polimorfik.
2. **Ketidakcocokan tipe (*type mismatch*):** `daftar` bertipe `std::vector<Produk*>` (menyimpan pointer), sehingga `daftar.push_back(p)` gagal dikompilasi karena `p` bertipe nilai `Produk`, bukan `Produk*`.


---

### C7. Tambah satu jenis (10 poin)

**Java (`ProdukLangganan.java` — 7 baris):**
```java
public class ProdukLangganan extends Produk {
    public ProdukLangganan(String nama, double hargaDasar) {
        super(nama, hargaDasar);
    }
    @Override
    public double hargaJual() { return getHargaDasar() * 0.5; }
}
```

**C++ (`ProdukLangganan.h` — 7 baris):**
```cpp
#pragma once
#include "Produk.h"
class ProdukLangganan : public Produk {
public:
    ProdukLangganan(std::string nama, double hargaDasar) : Produk(nama, hargaDasar) {}
    double hargaJual() const override { return getHargaDasar() * 0.5; }
};
```

