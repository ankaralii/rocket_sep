# 🚀 Rocket Separation Watchdog Unit (SVU)
**Kuara Roket Takımı - Ayrılma Doğrulama ve Güvenlik Birimi**

Bu proje, model roket uçuş kontrol sistemlerinde "Single Point of Failure" (Tek Hata Noktası) riskini minimize etmek amacıyla tasarlanmış, bağımsız bir donanımsal ayrılma teyit sistemidir. Ana uçuş bilgisayarını (UKB) destekler ve ayrılma anını donanımsal bir katmanda doğrular.

## Teknik Mimari
Sistem, iki ana birimin (Verici ve Alıcı) güvenli bir dijital arayüz üzerinden haberleşmesi esasına dayanır.

- **Verici (ATTiny85):** Ayrılma noktasında (separation bolt/kablo) pusuda bekleyen, register seviyesinde programlanmış mikrodenetleyici.
- **Alıcı (STM32F407):** Ana uçuş bilgisayarı üzerinde, gelen sinyali EXTI (External Interrupt) ile yakalayan yüksek öncelikli birim.
- **Arayüz:** 2N7002 MOSFET tabanlı **Open-Drain** yapı. (Farklı voltaj rayları arasında izolasyon ve yüksek EMI bağışıklığı sağlar.)

## Güvenlik Özellikleri (Fail-Safe)
- **Watchdog Timer (WDT):** ATTiny85 tarafında 8 saniyelik donanımsal Watchdog aktiftir. Olası bir kilitlenme durumunda sistem kendini resetleyerek göreve devam eder.
- **Interrupt-Driven:** UKB tarafında ana döngüyü (PID, Kalman vb.) bloklamayan, kesme tabanlı (non-blocking) sinyal işleme.
- **Pull-up Resilience:** Hat kopması durumunda yanlış tetiklemeyi önlemek için donanımsal ve yazılımsal pull-up direnç stratejisi.

## 📂 Dosya Yapısı
```text
rocket_sep/
├── firmware_attiny85/    # Verici Kartı (Register-level C)
│   ├── sep_watchdog.c    # WDT ve GPIO Sürücüleri
│   └── sep_watchdog.h    
├── library_stm32/        # UKB Alıcı Kütüphanesi (HAL/LL)
│   ├── sep_receiver.c    # EXTI Callback Fonksiyonları
│   └── sep_receiver.h    
└── hardware_design/      # KiCad v9 Tasarım Dosyaları
    ├── sch/              # Şematik (PDF/Sources)
    └── pcb/              # Layout ve Gerber Çıktıları
