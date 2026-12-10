import fs from 'fs'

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

//Асинхронный режим - Колбэки
fs.readFile(fileName, {encoding: 'utf8'}, (err, RawData)=> {
    if(err) {
        console.log(`Колбэки: ошибка при чтении файла \n${err}`);
        return;
    }
    console.log(`Данные считаны, преобразуем`);
    const data = JSON.parse(RawData);
    console.log(RawData);
    const res = processdata(data, "11", "26");

    fs.writeFile('output_1.json', (JSON.stringify(res, null, 2) + "\nКолбэки"), (err)=> {
        if(err) {
            console.log(`Колбэки: ошибка записи файла`)
            return;
        }
        console.log(`Файл записан - Асинхронно`)
        });
});

console.log(`Конец: но я раньше колбэка`)