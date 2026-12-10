let data = {
    "package_1": { sender: "JohnDoe", reciever: "Ильин", weight: 0, date: "01.01.01" },
    "package_2": { sender: "Валиев", reciever: "Саитгареев", weight: 15, date: "05.11.26" },
    "package_3": { sender: "Абдеев", reciever: "Конюхова", weight: 1, date: "12.06.26" },
    "package_4": { sender: "Пангаева", reciever: "Валиев", weight: 6.7, date: "03.11.26" },
    "package_5": { sender: "Ямансаров", reciever: "Валиев", weight: 7.32, date: "20.10.26" },
    "package_6": { sender: "Чистоступов", reciever: "Ильин", weight: 3, date: "10.04.25" },
    "package_7": { sender: "Чигур", reciever: "Саитгареев", weight: 5.2, date: "01.11.26" },
    "package_8": { sender: "Чигур", reciever: "Валиев", weight: 2.6, date: "02.11.26" },

};

let filteredPackages = [];
for (let packKey in data) {
    let pack = data[packKey];
    let dateParts = pack.date.split('.');
    let month = dateParts[1];
    let year = dateParts[2];
    
    if (month == "11" && year == "26") {
        filteredPackages.push(pack);
    }
}

let summary = {};

for (let pack of filteredPackages) {
    let rec = pack.reciever;
    
    if (!summary[rec]) {
        summary[rec] = { count: 0, totalWeight: 0 };
    }
    summary[rec].count += 1;
    summary[rec].totalWeight += pack.weight;
}

for (let rec in summary) {
    if (summary[rec].count > 1) {
        document.write(`<br> Получатель нескольких посылок: ${rec}, общий вес: ${summary[rec].totalWeight} кг<br>`);
    }
}