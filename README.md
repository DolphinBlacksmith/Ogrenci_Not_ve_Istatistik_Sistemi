# 🎓 Öğrenci Kayıt ve Not Yönetim Sistemi


Bu proje, C++ dili kullanılarak geliştirilmiş, Nesne Yönelimli Programlama (OOP) prensiplerine dayalı kapsamlı bir yönetim sistemidir. Öğrenci verilerinin kalıcı olarak saklanması, dinamik yönetimi ve akademik başarı istatistiklerinin raporlanması amacıyla tasarlanmıştır.

## 🌟 Öne Çıkan Özellikler

* **Veri Kalıcılığı (Persistence):** Tüm veriler `ogrenciler.txt` dosyasında yapılandırılmış şekilde saklanır. Program her açılışta bu verileri otomatik olarak yükler.
* **Dinamik Veri Yönetimi:** `std::vector` kullanılarak bellek yönetimi optimize edilmiştir.
* **Akademik Analiz Motoru:** Vize (%35) ve Final (%65) ağırlıklı genel ortalama hesaplama modülü.
* **Şampiyon Belirleme:** Sınıf içindeki en yüksek not ortalamasına sahip öğrenciyi anlık olarak belirleme.
* **Otomatik ID Sistemi:** Kayıt sırasına göre her öğrenciye benzersiz bir öğrenci numarası atama.
* **Gelişmiş Girdi Kontrolü:** `cin.ignore()` ve `getline()` entegrasyonu sayesinde boşluklu girişlerde sistemin kararlılığı korunur.

## 🛠️ Teknik Mimari

Proje, sürdürülebilirlik için **Multi-file (Çoklu Dosya)** mimarisiyle inşa edilmiştir:

* **`Student` Sınıfı:** Öğrenci özelliklerini (ad, soyad, yaş, fakülte, notlar) ve bu verilere erişimi (Getters/Setters) yönetir.
* **`StudentManager` Sınıfı:** Öğrenci listesini kontrol eder, dosya işlemlerini ve analizleri gerçekleştirir.
* **`main.cpp`:** Kullanıcı etkileşimini, renkli konsol menülerini ve program akışını yönetir.



## 🚀 Kurulum ve Çalıştırma

### Gereksinimler
* GCC/MinGW derleyicisi (C++11 veya üzeri).
* VS Code (Önerilen).

### Derleme (Terminal Üzerinden)
Proje klasörüne gidin ve şu komutu çalıştırın:
```bash
g++ main.cpp student.cpp studentManager.cpp -o OgrenciSistemi.exe




# 🎓 Student Registration and Grade Management System

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![VS Code](https://img.shields.io/badge/VS_Code-0078D4?style=for-the-badge&logo=visual%20studio%20code&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)

This project is a comprehensive management system developed in C++, based on Object-Oriented Programming (OOP) principles. It is designed for persistent storage of student data, dynamic management, and reporting of academic performance statistics.

## 🌟 Key Features

* **Data Persistence:** All records are stored in a structured format in `ogrenciler.txt`. The program automatically loads this data upon startup.
* **Dynamic Data Management:** Optimized memory management using `std::vector` for a flexible student list.
* **Academic Analysis Engine:** A module for calculating weighted averages based on Midterm (35%) and Final (65%) exams.
* **Champion Identification:** Instantly identifies the student with the highest grade point average in the class.
* **Automated ID System:** Assigns a unique student number to each student based on their registration order.
* **Advanced Input Control:** Integration of `cin.ignore()` and `getline()` ensures system stability even with multi-word inputs (e.g., "Faculty of Engineering").

## 🛠️ Technical Architecture

The project is built with a **Multi-file Architecture** to ensure maintainability:

* **`Student` Class:** Manages individual student attributes (name, surname, age, faculty, grades) and secure data access (Getters/Setters).
* **`StudentManager` Class:** Controls the student list (vector), handles file operations, and performs statistical analysis.
* **`main.cpp`:** Manages the user interface, colorized console menus, and the overall program flow.

[Image of a C++ class diagram showing Student and StudentManager relationships]

## 🚀 Installation and Usage

### Requirements
* GCC/MinGW compiler (C++11 or higher).
* VS Code (Recommended).

### Compilation (Via Terminal)
Navigate to the project folder and run:
```bash
g++ main.cpp student.cpp studentManager.cpp -o StudentSystem.exe
