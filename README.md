rocket_sep/
├── firmware_attiny85/       # Ayrılma Kartı (Verici) Kodları
│   ├── sep_watchdog.c       # Register-level WDT & GPIO kontrolü
│   └── sep_watchdog.h       
├── library_stm32/           # UKB (Alıcı) Kütüphanesi
│   ├── sep_receiver.c       # EXTI Callback & Sinyal İşleme
│   └── sep_receiver.h       
└── hardware_design/         # KiCad v9 Proje Dosyaları
    ├── sch/                 # Şematik (PDF ve Kaynak)
    └── pcb/                 # Layout ve Gerber Dosyaları
