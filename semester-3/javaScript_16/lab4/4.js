let text = prompt("Введите строку из которой требуется убрать лишние пробелы").trim()

let s = '123456'
alert(s.at(5)+ ' '+ s.at(6)+ ' '+s.at(-1)+' ' + s.at(-4) +' ' + s.at(-8))
let result = text.trim().replace(/\s+/g, ' ').replace(/\s+([.,;:!?]+)/g, '$1');

alert(result);
