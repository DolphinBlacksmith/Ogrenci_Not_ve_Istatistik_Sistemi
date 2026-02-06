#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include <vector>
#include "student.h"

class StudentManager {
private:
    std::vector<Student> Students;

public:
    void addStudent();
    void listAllStudents();
    void calculateClassAvarage();
    void saveToFile();
    void loadFromFile();
};

#endif