# Hafta 3: Gömülü C'ye Giriş — Bit ve Register Manipülasyonu

## Ne Yaptım?
- **Görev 1 (`gorev1.c`):** 10 elemanlı sensör mesafe dizisinde 2 cm altı ve 400 cm üstü hatalı ölçümleri filtreleyip en küçük, en büyük ve ortalama değerleri hesaplayan C fonksiyonları yazıldı.
- **Görev 2 (`gorev2.c`):** `SET_BIT`, `CLR_BIT`, `TOGGLE_BIT` ve `READ_BIT` makroları tanımlandı; register içeriğini 8 bitlik ikilik düzende yazdıran fonksiyon ile LED, motor ve E-Stop bitleri test edildi.
- **Görev 3 (`gorev3.ino`):** Arduino Uno üzerinde `DDRB` ve `PORTB` register'ları kullanılarak D8–D11 pinlerindeki 4 LED ile blink ve `<<` operatörüyle kayan ışık uygulaması yapıldı.
- **Görev 4 (`gorev4.ino`):** D2 (`PD2`) pininde dahili pull-up direnci aktif edilerek `PIND` üzerinden buton okundu ve 20 ms debounce eklenerek D8 LED'i toggle edildi.

## Nasıl Çalışır?
- **PC C Kodları:** `gcc -Wall -Wextra -o gorev1 gorev1.c` ve `gcc -Wall -Wextra -o gorev2 gorev2.c` komutlarıyla uyarı almadan derlenip çalıştırılır.
- **Wokwi Simülasyonları:**
  - Görev 3 Wokwi Linki: https://wokwi.com/projects/482599238638113793
  - Görev 4 Wokwi Linki: https://wokwi.com/projects/482599802431276033

## Nerede Takıldım?
- Windows PowerShell üzerinde doğrudan `gcc` komutu tanımlı olmadığı için derleme aşamasında WSL2 (Ubuntu) ortamına geçerek kodları derledim.
- Kayan ışık döngüsünde bit kaydırmanın `0`'dan değil `1 << i` şeklinde başlaması gerektiğini kavrayarak pin sıralamasını doğru oturttum.

## Zorunlu Sorular ve Cevapları

### 1. Kağıt Hesabı (`0b00000101` üzerinden)
- **1. biti set etmek:** `0b00000101 | (1 << 1)` = `0b00000101 | 0b00000010` = `0b00000111` (7)
- **2. biti temizlemek:** `0b00000101 & ~(1 << 2)` = `0b00000101 & 0b11111011` = `0b00000001` (1)
- **0. biti toggle etmek:** `0b00000101 ^ (1 << 0)` = `0b00000101 ^ 0b00000001` = `0b00000100` (4)

### 2. `uint8_t` Taşma (Overflow) ve Python Farkı
`uint8_t` bellekte 8 bit yer kaplar ve maksimum `255` (`0b11111111`) değerini tutar. Bu değere `1` eklendiğinde 9. bite taşan `1` donanımsal olarak kesilir ve sonuç sessizce `0` (`0b00000000`) olur. Python'da ise tam sayılar dinamik bellek yapısıyla sınırsız büyüdüğü için taşma yaşanmaz ve sonuç `256` olur.

### 3. Debounce Kaldırılınca Ne Görüldü?
Görev 4'te `delay(20)` beklemesi kaldırıldığında mekanik buton kontaklarının sıçraması (bounce) nedeniyle tek bir basış mikrodenetleyici tarafından birden fazla basış gibi algılandı ve LED her basışta kararlı şekilde durum değiştirmek yerine rastgele yanık veya sönük kaldı.