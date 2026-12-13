public class ProdukFisik extends Produk { // B2
    private double ongkosKirim;

    public ProdukFisik(String nama, double hargaDasar, double ongkosKirim) {
        super(nama, hargaDasar); //B3
        this.ongkosKirim = ongkosKirim;
    }

    @Override //B4
    public double hargaJual() {
        return getHargaDasar() + ongkosKirim; // B5
    }
}
