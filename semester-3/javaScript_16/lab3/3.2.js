function g(n, a, c) {
    return (a*n + c)%10;
}
function f(n, a, c) {
    if(n>=0 && n<=9)
        return n;
    else
        return g(n, a, c) * f(n - 1 - g(n, a, c));
}

let n = prompt("Введите параметр n").trim();
let a = prompt("Введите параметр a").trim();
let c = prompt("Введите параметр c").trim();

alert(`Полученное значение f(${n}) = ${f(n,a,c)}`)