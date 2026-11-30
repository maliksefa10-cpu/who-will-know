produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"]

if "Keyboard" in produk:
    print("Produk Keyboard ditemukan di dalam daftar")
else:
    print("Produk Keyboard tidak ditemukan")

hasil = [x for x in produk if len(x) > 5]
print("Produk dengan panjang > 5 karakter:", hasil)