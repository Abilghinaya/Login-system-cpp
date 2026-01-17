#include <iostream>
#include <string>

using namespace std;

int main() {
    // Variabel Data Benar ditulis sebagai konstanta karena sudah pasti
    const string NIM_BENAR = "123"; //bisa diganti sesuai keinginan kalian
    const string PASS_BENAR = "ABA";

    // Variabel Input dan Kontrol
    string nim_input;
    string pass_input;
    bool login_sukses = false;
    int percobaan = 0;
    const int MAKS_PERCOBAAN = 3; // Tambahkan konstanta untuk batas

    cout << "\tSELAMAT DATANG DI ABSENSI PINTAR\n";

    do {

        cout << "\tMasukkan NIM       : ";
        cin >> nim_input;
        cout << "\tMasukkan password  : ";
        cin >> pass_input;

        if (nim_input == NIM_BENAR && pass_input == PASS_BENAR) {
            login_sukses = true;
            cout << "\n\tLogin berhasil!" << endl;
        } else {
            percobaan++;
            cout << "\n\tNIM dan Password anda salah! \n\tSILAHKAN COBA KEMBALI.";
            cout << "\n\tKesempatan tersisa: " << MAKS_PERCOBAAN - percobaan << endl; //berguna menampilkan kesempatan


            // memeriksa jika kesempatan sudah habis
            if (percobaan >= MAKS_PERCOBAAN) {
                cout << "\n\tKesempatan Habis!" << endl;
                return 0; // selesai
            }

            cout << "\n\tTekan enter untuk melanjutkan..." << endl;
            // Membersihkan buffer cin dan menunggu Enter
            cin.ignore();
            cin.get();
        }

    } while (!login_sukses); // Loop berjalan selama login belum sukses

    // Kode di sini akan dieksekusi setelah login berhasil
    return 0;
}
