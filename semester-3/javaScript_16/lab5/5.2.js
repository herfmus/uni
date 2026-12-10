let n = prompt("Введите число n - порядок квадратной матрицы").trim().split(',')

function getRand(min,max) {
    return Math.round(Math.random() * (max - min) + min);
}

let Ar = new Array(n);

let below = 0;
let on = 0;
let above = 0;

for(let i = 0; i<n; i++) {
    let ar = new Array(n)
    for(let j = 0; j<n ; j++) {
        ar[j] = getRand(-20,20);
    }
    Ar[i] = ar;
    document.write(`${ar} <br>`);
}

for(let i = 0; i<n; i++) {
    if(Ar[i][0]<0) {
        for(let j = 0; j<n ; j++) {
            if(j>i) below += Ar[i][j];
            else if(j==i) on += Ar[i][j];
            else above += Ar[i][j];
        }
    }
}

document.write(`выше диагонали - ${above} <br> 
    на диагонали - ${on} <br> 
    ниже диагонали - ${below} <br>`)