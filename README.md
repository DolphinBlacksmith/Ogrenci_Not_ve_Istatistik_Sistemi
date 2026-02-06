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
