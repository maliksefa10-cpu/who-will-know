const nilai = [60, 85, 40, 90, 75, 50, 95];

const index85 = nilai.indexOf(85);
if (index85 !== -1) {
    console.log(`Nilai 85 ditemukan pada index ke-${index85}`);
} else {
    console.log("Nilai 85 tidak ditemukan");
}

const lulus = nilai.filter(x => x >= 75);
console.log("Daftar nilai yang lulus:", lulus);