const suhu = [-3, 5, 0, -12, 8, 15, -1, 22];

if (suhu.includes(0)) {
    console.log("Nilai 0 ditemukan di dalam data suhu");
} else {
    console.log("Nilai 0 tidak ditemukan");
}

const positif = suhu.filter(x => x > 0);
console.log("Suhu positif:", positif);