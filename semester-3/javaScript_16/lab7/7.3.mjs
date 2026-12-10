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

//Асинхронный режим - async/await
async function AsAw() {
    //ждем ответ от чтения
    const RawData = await fs.readFile(fileName, { encoding: 'utf-8' });
    console.log('парснули данные');
    const data = JSON.parse(RawData);

    const res = processdata(data, '11', '26');

    //ждем ответ от записи
    console.log("Пишем в файл");
    await fs.writeFile('output_3.json', JSON.stringify(res, null, 2));
    console.log("Записано");
}

AsAw().catch((err) => console.log(`Ошибка!!!!!!\n${err}`));

console.log("КОНЕЦ синхронной части (раньше всех await)");