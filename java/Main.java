public class Main {
    public static void main(String[] args) {
        Produk sepatu = new ProdukFisik("Sepatu", 300000, 20000);
        Produk ebook = new ProdukDigital("E-book", 100000);
        Produk majalah = new ProdukLangganan("Majalah", 100000);
        Keranjang k = new Keranjang("Rina", new PromoMember());
        k.tambah(sepatu);
        k.tambah(ebook);
        k.tambah(ebook);
        k.tambah(majalah);
        System.out.println("Total: " + k.total());
        System.out.println("Setelah promo: " + k.totalSetelahPromo());
    }
}
