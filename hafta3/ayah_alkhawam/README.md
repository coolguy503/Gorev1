# Hafta 3 Görevleri


## Görev 1 - Mesafe Dizisi
 2 cm'den küçük ve 400 cm'den büyük değerleri 10 elemanlı diziden çıkartarak hesaplamalar yaptım.
- En büyük mesafe: 71 cm
- En küçük mesafe: 10 cm
- Ortalama mesafe: 42.10 cm

## Görev 2 - Bit İşlemleri
- `SET_BIT`: İstenen biti 1 yapar.
- `CLR_BIT`: İstenen biti 0 yapar.
- `TOGGLE_BIT`: İstenen biti tersine çevirir.
- `READ_BIT`: İstenen biti okur.

Test Çıktıları:
- Start: 00000000
- After SET_BIT: 00000010
- After CLR_BIT: 00000010
- After TOGGLE_BIT: 00001010

Taşma Sorusu: `uint8_t` 8 bitlik olduğu için en fazla 255 değerini alır. C'de 255 + 1 yapıldığında taşma olur ve sonuç 0'a döner. Python'da sayı sınırı olmadığı için 255 + 1 sonucu 256 çıkar.

## Görev 3 - Arduino Register LED
`pinMode` ve `digitalWrite` kullanmadan `DDRB` ve `PORTB` register'ları ile D8 (PB0) pinine bağlı LED'i 300 ms aralıklarla yakıp söndürdüm.
- Wokwi Linki: https://wokwi.com/projects/482597939670381569
