import java.util.ArrayList;
import java.util.List;

public class Keranjang {
    private String nama;
    private List<Produk> daftar = new ArrayList<>(); // B10
    private Promo promo;

    public Keranjang(String nama, Promo promo) {
        this.nama = nama;
        this.promo = promo;
    }

    public void tambah(Produk p) {
        daftar.add(p);
    }

    public double total() {
        double t = 0;
        for (Produk p : daftar) {
            t += p.hargaJual(); // B11
        }
        return t;
    }

    public double totalSetelahPromo() {
        return promo.potong(total()); // B12
    }
}
