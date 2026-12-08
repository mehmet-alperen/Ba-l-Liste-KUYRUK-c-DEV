#include <iostream>
using namespace std;
class Dugum {
public:
    int veri;
    Dugum* sonraki;
    Dugum(int v) {
        veri = v;
        sonraki = nullptr;
    }
};
class Kuyruk {
private:
    Dugum* bas;
    Dugum* son;
public:
    Kuyruk() {
        bas = nullptr;
        son = nullptr;
    }
    void insert(int veri) {
        Dugum* yeni_dugum = new Dugum(veri);
        if (son == nullptr) {
            bas = son = yeni_dugum;
            cout << "Eklendi: " << veri << endl;
            return;
        }
        son->sonraki = yeni_dugum;
        son = yeni_dugum;
        cout << "Eklendi: " << veri << endl;
    }
    int remove() {
        if (bas == nullptr) {
            cout << "Kuyruk bos!" << endl;
            return -1;
        }
        Dugum* gecici = bas;
        int donen_veri = gecici->veri;
        bas = bas->sonraki;
        if (bas == nullptr) {
            son = nullptr;
        }
        cout << "Cikarildi: " << donen_veri << endl;
        delete gecici;
        return donen_veri;
    }
    void yazdir() {
        if (bas == nullptr) {
            cout << "Kuyruk bos." << endl;
            return;
        }
        Dugum* guncel = bas;
        while (guncel != nullptr) {
            cout << guncel->veri << " -> ";
            guncel = guncel->sonraki;
        }
        cout << "SON" << endl;
    }
};
int main() {
    Kuyruk k;
    k.insert(120);
    k.insert(240);
    k.insert(450);
    k.yazdir();
    k.remove();
    k.yazdir();
    k.remove();
    k.yazdir();
    return 0;
}
