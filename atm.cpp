#include <iostream>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Turkish");

    int sifre = 1234, girilenSifre,secim;
    double bakiye = 10000, miktar;

    cout << "Sifreyi gir: ";
    cin >> girilenSifre;

    if (girilenSifre != sifre) {
        cout << "Sifre yanlis, cikis yapiliyor." << endl;
        return 0;
    }

    do {
        cout << "\n1- Bakiye"<<endl;
        cout << "2- Para Yatir"<<endl;
        cout << "3- Para Cek"<<endl;
        cout << "4- Cikis"<<endl;
        cout << "Secim: ";
        cin >> secim;

        switch (secim) {
            case 1:
                cout << "Bakiye: " << bakiye << " TL"<<endl;
                break;

            case 2:
                cout << "Yatirilacak tutar: ";
                cin >> miktar;
                if (miktar > 0) {
                    bakiye += miktar;
                    cout << "Yeni bakiye: " << bakiye << " TL"<<endl;
                } else {
                    cout << "Gecersiz tutar!"<<endl;
                }
                break;

            case 3:
                cout << "Cekilecek tutar: ";
                cin >> miktar;
                if (miktar > bakiye) {
                    cout << "Yetersiz bakiye."<<endl;
                } else if (miktar <= 0) {
                    cout << "Gecersiz tutar!"<<endl;
                } else {
                    bakiye -= miktar;
                    cout << "Kalan bakiye: " << bakiye << " TL"<<endl;
                }
                break;

            case 4:
                cout << "Cikis yapildi."<<endl;
                break;

            default:
                cout << "1 ile 4 arasi bir sayi gir."<<endl;
                break;
        }
    } while (secim != 4);

    return 0;
}
