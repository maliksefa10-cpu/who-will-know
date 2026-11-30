suhu = [-3, 5, 0, -12, 8, 15, -1, 22]

if 0 in suhu:
    print("Nilai 0 ditemukan di dalam data suhu")
else:
    print("Nilai 0 tidak ditemukan")

positif = [x for x in suhu if x > 0]
print("Suhu positif:", positif)