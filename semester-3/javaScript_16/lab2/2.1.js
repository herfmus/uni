let n = prompt("Введите n>2")
x0 = 0;
x1 = 9;
let x2;

for(let i = 0; i<=n; i++) {
    x2 = 2*x1 - 3*x0;

    x0 = x1;
    x1 = x2;
}

alert(`Полученное число x${n} = ${x2}`)
