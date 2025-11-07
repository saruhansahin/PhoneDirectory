#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <limits>

using namespace std;

struct kisi{
    string ad;
    string soyad;
    string telno;
};

void kisiekle(vector<kisi>& rehber);

void kisilistele(const vector<kisi>& rehber);

int main(){
    vector<kisi> rehber;
    char secim;
    while(true){
        cout << "\n-----Kişi Rehberi-----\n";
        cout << "1-Yeni Kişi Ekle\n";
        cout << "2-Kişileri Listele\n";
        cout << "Q-Çıkış";
        cout << "\nSeçiminiz:";
        
        cin >> secim;
        secim = toupper(secim);
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); //sonraki adımı boş geçmesin diye
        
        switch (secim) {
            case '1' :
                kisiekle(rehber);
                break;
                
            case '2' :
                kisilistele(rehber);
                break;
                
            case 'Q' :
                cout << "-Rehber Kapanıyor-\n";
                
            default:
                cout << "Hata, Lütfen Menüden Seçiniz";
                break;
        }
        
    }
}
    
    void kisiekle(vector<kisi>& rehber){
        kisi yenikisi;
        
        cout << "\n-----Yeni Kişi Ekleme-----\n";
        cout << "Ad:";
        getline(cin, yenikisi.ad);
        cout << "Soyad;";
        getline(cin, yenikisi.soyad);
        
        cout << "Tel No:";
        getline(cin, yenikisi.telno);
        
        rehber.push_back(yenikisi);
        
        cout << "Kayıt Başarılı\n";
        
    }
    
    
    void kisilistele(const vector<kisi>& rehber){
        
        if (rehber.empty()){
            cout << "\n-----Rehberdeki Kişiler-----\n";
            return;
        }
        
        int sayac = 1;
        for (const kisi& k : rehber){
            cout << "-----Kayıt " << sayac << "-----\n";
            cout << "Ad Soyad:" << k.ad << " " << k.soyad << "\n";
            cout << "     Tel: " << k.telno << "\n";
            sayac++;
        }
        
        
        
        
        
}
