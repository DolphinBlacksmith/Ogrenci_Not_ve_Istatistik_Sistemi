#include <Windows.h> // MUTLAKA EN USTTE
#include <iostream>
#include <string>
#include "studentManager.h"

using std::cout; using std::cin; using std::endl;

void renkDegistir(int renkKodu) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), renkKodu);
}

int main() {
    StudentManager manager;
    int secim = -1;
    manager.loadFromFile();

    while (secim != 0) {
        system("cls");
        renkDegistir(14);
        cout << "==== OGRENCI YONETIM SISTEMI ====" << endl;
        renkDegistir(15);
        cout << "1. Ekle | 2. Listele | 3. Istastistik | 4. Kaydet | 0. Cikis" << endl;
        cout << "\nSeciminiz: "; cin >> secim;

        if (secim == 1) { manager.addStudent(); manager.saveToFile(); system("pause"); }
        else if (secim == 2) { manager.listAllStudents(); system("pause"); }
        else if (secim == 3) { manager.calculateClassAvarage(); system("pause"); }
        else if (secim == 4) { manager.saveToFile(); cout << "Kaydedildi!"; Sleep(800); }
    }
    return 0;
}
