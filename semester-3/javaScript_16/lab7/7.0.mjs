import fs from 'fs'

const fileName = '7.json';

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




//Синхронный вариант
try {

    console.log(`Демонстрация синхронного режима:`);
    const RawData = fs.readFileSync(fileName, {encoding: 'utf8'})
    const data = JSON.parse(RawData);
    console.log(RawData);
    const res = processdata(data, "11", "26");
    console.log(`Отправок с ??.11.26: ${res.length}`);
    
    try {
        
        fs.writeFileSync('output_0.json', `Синхронный режим: \n ${JSON.stringify(res, null, 2)} \nВывод 0`);
        console.log(`Синхронный режим: Успех`);

    } catch(err) {
        console.log(`Синхронный режим: Ошибка при попытке записи файла\n ${err}`);
    }
} catch(err) {
    console.log(`Синхронный режим: Ошибка при попытке чтения файла\n ${err}`);
}

console.log("\nКонец всего")