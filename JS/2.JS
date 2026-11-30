const produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"];

if (produk.includes("Keyboard")) {
    console.log("Produk Keyboard ditemukan di dalam daftar");
} else {
    console.log("Produk Keyboard tidak ditemukan");
}

const hasil = produk.filter(x => x.length > 5);
console.log("Produk dengan panjang > 5 karakter:", hasil);