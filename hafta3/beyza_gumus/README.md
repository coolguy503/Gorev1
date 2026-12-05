

# Hafta 3 Gömülü C'ye Giriş - Bit ve Register Manipülasyonu

## Görev 1 
- Geçen haftaki python kodunu C ile yazdım.

## Görev 2 - Bit İşlemleri

### 1. biti SET etmek(1 yapmak)
- 0b00000101 | (1 << 1) = 0b00000111

### 2. biti temizlemek/clear yapmak (0 yapmak)
- 0b00000101 & ~(1 << 2) = 0b00000001

### 0. biti TOGGLE etmek (tersine çevirmek)
- 0b00000101 ^ (1 << 0) = 0b00000100

### uint8_t değerine 255 + 1 eklersen ne olur? Python'dan farkı ne?
- **C (uint8_t)** Bellekte sadece 8 bit (11111111 =255) taşıyabildiği için 255+1 olunca 9. bite taşma olur ve sonuç sıfırlanır.
- **Python(int)** Sayılar bir  bit sınırına sahip değildir. Sayı büyüdükçe bellek genişler, bu sebepten sonuç 255+1 = 256 olur.
 
## Görev 3 - Register ile Led (Wokwi)
### Görev 3: https://wokwi.com/projects/482419622687781889

## Görev 4
### Görev 4: https://wokwi.com/projects/482507371095865345
### Debounce Kaldırılınca Ne Oldu?
- Debounce'u (`20 ms`) kaldırınca tek basışta bile buton mekanik sıçrama yaptığı için işlemci birden fazla basılmış gibi algıladı ve LED kararsız yanıp söndü (bazen hiç değişmemiş gibi eski haline döndü).

## Nerede Zorlandım?
- Bitwise işlemlerinin mantığını anlama ve c ile kod yazma kısmında zorlandım.
