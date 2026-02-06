#include "student.h"
#include <iostream>

Student::Student(std::string _ad, std::string _soyad, int _yas, std::string _fakulte, int _numara, double _vize, double _final) 
    : ad(_ad), soyad(_soyad), yas(_yas), fakulte(_fakulte), numara(_numara), vize(_vize), final(_final) {}

Student::Student(std::string _ad, std::string _soyad, int _yas, std::string _fakulte, int _numara) 
    : ad(_ad), soyad(_soyad), yas(_yas), fakulte(_fakulte), numara(_numara), vize(0), final(0) {}

Student::~Student() {}

void Student::showStudentInfos() const {
    std::cout << "===============================================================" << std::endl;
    std::cout << "| AD: " << ad << " | SOYAD: " << soyad << std::endl;
    std::cout << "| YAS: " << yas << " | FAKULTE: " << fakulte << std::endl;
    std::cout << "| NUMARA: " << numara << " | VIZE: " << vize << " | FINAL: " << final << std::endl;
    std::cout << "===============================================================" << std::endl;
}

void Student::showStudentMajor() const {
    std::cout << "FAKULTENIZ: " << fakulte << std::endl;
}

void Student::showStudentsExamResults() const {
    std::cout << "VIZE: " << vize << " | FINAL: " << final << std::endl;
}

std::string Student::getStudentName() const { return ad; }
std::string Student::getStudentSurname() const { return soyad; }
int Student::getStudentAge() const { return yas; }
std::string Student::getStudentMajor() const { return fakulte; }
int Student::getStudentNumber() const { return numara; }
double Student::getVisa() const { return vize; }
double Student::getFinal() const { return final; }

void Student::setStudentName(std::string _ad) { ad = _ad; }
void Student::setStudentSurname(std::string _soyad) { soyad = _soyad; }
void Student::setStudentAge(int _yas) { yas = _yas; }
void Student::setStudentMajor(std::string _fakulte) { fakulte = _fakulte; }
void Student::setStudentNumber(int _numara) { numara = _numara; }
void Student::setVisa(double _vize) { vize = _vize; }
void Student::setFinal(double _final) { final = _final; }