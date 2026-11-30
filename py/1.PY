nilai = [60, 85, 40, 90, 75, 50, 95]

if 85 in nilai:
    index_85 = nilai.index(85)
    print(f"Nilai 85 ditemukan pada index ke-{index_85}")
else:
    print("Nilai 85 tidak ditemukan")

lulus = [x for x in nilai if x >= 75]
print("Daftar nilai yang lulus:", lulus)