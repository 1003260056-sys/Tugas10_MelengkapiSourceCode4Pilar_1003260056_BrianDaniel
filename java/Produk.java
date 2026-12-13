public class Produk {
    private String nama;
    private double hargaDasar;

    public Produk(String nama, double hargaDasar) {
        if (hargaDasar <= 0) { // B1
            throw new IllegalArgumentException("harga > 0");
        }
        this.nama = nama;
        this.hargaDasar = hargaDasar;
    }

    public double getHargaDasar() {
        return hargaDasar;
    }

    public double hargaJual() {
        return hargaDasar;
    }
}