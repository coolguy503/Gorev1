mesafe = [10,15,24,37,35,42,57,63,67,71,78,84,86,89,91,96,99,104,107,111]

def en_buyuk(liste):
  buyuk = liste[0]
  for i in liste:
    if buyuk < i:
      buyuk = i
  return buyuk

def en_kucuk(liste):
  kucuk = liste[0]
  for x in liste:
    if kucuk > x:
      kucuk = x
  return kucuk

def ortalama(liste):
  toplam = 0
  for i in liste:
    toplam += i
  return toplam / len(liste)

print("Ortalama değer = ", ortalama(mesafe))
print("En küçük değer = ", en_kucuk(mesafe))
print("En büyük değer = ", en_buyuk(mesafe))

temiz = []
for i in mesafe:
  if 2 <= i <= 400:
    temiz.append(i)

print("Filtrelenmiş liste (temiz) =", temiz)

