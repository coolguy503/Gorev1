import os
import random
import time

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

try:
  while True:
    mesafe = sensor.oku()

    if mesafe < 20:
      print("Dur")

    if 20 <= mesafe <= 50:
      print("Yavaşla")

    if mesafe > 50:
      print("İleri")

    time.sleep(0.5)


except KeyboardInterrupt:
  print("Robot durduruldu")

