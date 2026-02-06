#include "studentManager.h"
#include <iostream>
#include <fstream>
#include <string>

void StudentManager::addStudent() {
    std::string _ad, _soyad, _fakulte;
    int _yas, _numara;
    double _vize, _final;

    // Menüden gelen Enter karakterini temizle
    std::cin.ignore(1000, '\n'); 

    std::cout << "Ogrenci Adi: "; 
    std::getline(std::cin, _ad);
    
    std::cout << "Ogrenci Soyadi: "; 
    std::getline(std::cin, _soyad);

    std::cout << "Ogrenci Yasi: "; 
    std::cin >> _yas;
    
    // cin'den sonra getline kullanmadan önce mutlaka temizlik yapmalıyız
    std::cin.ignore(1000, '\n'); 

    std::cout << "Fakulte (Orn: Muhendislik Fakultesi): "; 
    std::getline(std::cin, _fakulte); // Artık boşluklu yazabilirsin!
    
    std::cout << "Vize Notu: "; 
    std::cin >> _vize;
    
    std::cout << "Final Notu: "; 
    std::cin >> _final;

    // Otomatik numara verme mantığı
    _numara = Students.empty() ? 1 : Students.back().getStudentNumber() + 1;

    Students.push_back(Student(_ad, _soyad, _yas, _fakulte, _numara, _vize, _final));
    std::cout << "\nOgrenci basariyla eklendi!" << std::endl;
}

void StudentManager::listAllStudents() {
    if (Students.empty()) { std::cout << "Kayit yok!" << std::endl; return; }
    for (const auto& s : Students) s.showStudentInfos();
}

void StudentManager::calculateClassAvarage() {
    if (Students.empty()) { std::cout << "Sinif bos!" << std::endl; return; }
    double toplam = 0, enYuksek = -1;
    std::string sampiyon;
    for (const auto& o : Students) {
        double ort = (o.getVisa() * 0.35) + (o.getFinal() * 0.65);
        toplam += ort;
        if (ort > enYuksek) { enYuksek = ort; sampiyon = o.getStudentName() + " " + o.getStudentSurname(); }
    }
    std::cout << "Sinif Ortalamasi: " << toplam / Students.size() << std::endl;
    std::cout << "Sampiyon: " << sampiyon << " (" << enYuksek << ")" << std::endl;
}

void StudentManager::saveToFile() {
    std::ofstream out("ogrenciler.txt");
    for (const auto& d : Students) {
        out << d.getStudentName() << "-" << d.getStudentSurname() << "-" << d.getStudentAge() << "-" 
            << d.getStudentMajor() << "-" << d.getStudentNumber() << "-" << d.getVisa() << "-" << d.getFinal() << std::endl;
    }
    out.close();
}

void StudentManager::loadFromFile() {
    std::ifstream in("ogrenciler.txt");
    if (!in.is_open()) return;

    Students.clear(); // Listeyi temizle ki üst üste binmesin

    std::string gAd, gSoyad, gYas, gFakulte, gNo, gVize, gFinal;

    while (std::getline(in, gAd, '-')) {
        
        if (!(std::getline(in, gSoyad, '-') &&
              std::getline(in, gYas, '-') &&
              std::getline(in, gFakulte, '-') &&
              std::getline(in, gNo, '-') &&
              std::getline(in, gVize, '-') &&
              std::getline(in, gFinal))) {
            break; 
        }

        try {
            Students.push_back(Student(
                gAd, 
                gSoyad, 
                std::stoi(gYas), 
                gFakulte, 
                std::stoi(gNo), 
                std::stod(gVize), 
                std::stod(gFinal)
            ));
        } catch (...) {
            continue; // Hatalı satırı atla
        }
    }
    in.close();
}