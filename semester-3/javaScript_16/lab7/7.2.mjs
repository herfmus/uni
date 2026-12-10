import fs from 'fs/promises'

function processdata(data, month, year) {
    let filteredPackages = new Array();

    for(let pack of Object.values(data)) {
        let date = pack.date.split('.');
        let m = date[1];
        let y = date[2];

        if(month == m && year == y) {
            filteredPackages.push(pack);
        }
    }
    return filteredPackages;
}


const fileName = '7.json';

//Асинхронный режим - Промисы
const p = fs.readFile("7.json",{encoding: 'utf-8'});

p.then((RawData) => {
    console.log('парснули данные');
    return JSON.parse(RawData);
})
.then((data) => processdata(data, '11', '26'))
.then((res) => {
    console.log("Пишем в файл");
    return fs.writeFile('output_2.json', "Промисыыыыыыы" + (JSON.stringify(res, null, 2)));
})
.then(() => console.log("Записано"))
.catch((err) => console.log(`Ошибка!!!!!!\n${err}`))

console.log("Синхроконец")