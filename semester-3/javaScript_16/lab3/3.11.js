function f(x) {
    return -0.5 + 1.25*x - 3.25*x**2 - 1.87*x**3 + 0.5*x**4;
}
let ff = f(x);
let x = prompt("Введите параметр х для вычисления t").trim();

alert(`Ваш параметр t = ${ff(x)} для параметра x = ${x}`)


