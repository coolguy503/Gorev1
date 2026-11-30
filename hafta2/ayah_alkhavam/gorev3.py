import os
import random

os.makedirs("Veriler", exist_ok=True)

class MesafeSensoru:
  def __init__(self):
    self.okumalar = []

  def oku(self):
    
    deger = random.randint(10, 200)
    self.okumalar.append(deger)

    dosya = open("Veriler/sensor_log.csv", "a")
    dosya.write(f"{deger}\n")
    dosya.close()

    return deger

  def ortalama(self):
    son_bes_sayi = self.okumalar[-5:]
    toplam = 0
    for sayi in son_bes_sayi:
      toplam += sayi

    return toplam / len(son_bes_sayi)

sensor = MesafeSensoru()

print("Sensor Reading 1:", sensor.oku())
print("Sensor Reading 2:", sensor.oku())
print("Sensor Reading 3:", sensor.oku())
print("Sensor Reading 4:", sensor.oku())
print("Sensor Reading 5:", sensor.oku())
print("Sensor Reading 6:", sensor.oku())
print("Sensor Reading 7:", sensor.oku())
print("Sensor Reading 8:", sensor.oku())
print("Sensor Reading 9:", sensor.oku())

print("Last 5 Readings Average =", sensor.ortalama())

