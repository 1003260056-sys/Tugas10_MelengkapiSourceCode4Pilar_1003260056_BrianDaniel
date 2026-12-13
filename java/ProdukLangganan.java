public class ProdukLangganan extends Produk {
    public ProdukLangganan(String nama, double hargaDasar) {
        super(nama, hargaDasar);
    }
    @Override
    public double hargaJual() { return getHargaDasar() * 0.5; }
}
