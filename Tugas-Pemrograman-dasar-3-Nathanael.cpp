#include <iostream>
#include <string>
using namespace std;

string batas = "-----------------------------------------------";

int main() {
    // menghitung berapa banyak bilangan prima
    int bilanganPrima = 0;
    // menjumlahkan semua bilangan prima
    int HasilPenjumlahan = 0;

    cout << batas << "\n";
    cout << " Bilangan prima dari 1 - 50 adalah: \n\n";

    // misal variabel a adalah prima
    for (int a = 2; a <= 50; a++) {
        bool hasilprima = true;

        // mengecek apakah a habis dibagi angka lain selain 1 dan dirinya sendiri
        for (int p = 2; p <= a / 2; p++) {
            if (a % p == 0) {
                hasilprima = false;
                break; // keluar dari pengulangan bila sudah ketemu pembagi
            }
        }

        if (hasilprima) {

            // menampilkan bilangan prima
            cout << a << " | ";

            // jumlah dari bilangan prima 1 - 50
            bilanganPrima++;

            // total penjumlahan dari bilangan prima 1 - 50
            HasilPenjumlahan += a;
        }
    }
    //output yang akan tertampil
    cout << "\n\n";
    cout << " Total bilangan prima dari 1 - 50 adalah : " << bilanganPrima << "\n";
    cout << batas << "\n";
    cout << " Jumlah bilangan prima dari 1 - 50 adalah: " << HasilPenjumlahan << "\n";
    cout << batas << "\n";

    return 0;
}
