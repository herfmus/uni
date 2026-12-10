//заменить >M на а, заменить <M на а/i
let Ma = prompt("Введите число M и a через запятую в формате M,a").trim().split(',')
let M = Ma[0]; let a = Ma[1];

function getRand() {
    return 100 * Math.random()
}
//let seed = Math.round(getRand())
let seed = 10;
let ar = new Array(seed)
for(let i = 0; i<seed ; i++) {
    ar[i] = Math.round(getRand());
}

document.write(`${ar} <br>`)

for(let i = 0; i < ar.length ; i++) {
    if(ar[i]>M) ar[i] = a;
    if(ar[i]<M) ar[i] = a/i;
}

document.write(`${ar.join("   ")}`)

console.log('бимбимбимбамбамбам')