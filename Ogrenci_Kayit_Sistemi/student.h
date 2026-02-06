#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    std::string ad;
    std::string soyad;
    int yas;
    std::string fakulte;
    int numara;
    double vize;
    double final;

public:
    Student(std::string _ad, std::string _soyad, int _yas, std::string _fakulte, int _numara);
    Student(std::string _ad, std::string _soyad, int _yas, std::string _fakulte, int _numara, double _vize, double _final);
    ~Student();

    void showStudentInfos() const;
    void showStudentsExamResults() const;
    void showStudentMajor() const;

    void setStudentName(std::string _ad);
    void setStudentSurname(std::string _soyad);
    void setStudentAge(int _yas);
    void setStudentMajor(std::string _fakulte);
    void setStudentNumber(int _numara);
    void setVisa(double _vize);
    void setFinal(double _final);

    std::string getStudentName() const;
    std::string getStudentSurname() const;
    int getStudentAge() const;
    std::string getStudentMajor() const;
    int getStudentNumber() const;
    double getVisa() const;
    double getFinal() const;
};

#endif