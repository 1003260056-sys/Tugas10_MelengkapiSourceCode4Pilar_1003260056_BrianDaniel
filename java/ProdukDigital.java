public class ProdukDigital extends Produk {
    public ProdukDigital(String nama, double hargaDasar) {
        super(nama, hargaDasar);
    }

    @Override
    public double hargaJual() {
        return getHargaDasar() * 1.11; //B6
    }
}
