let x1 = -99;
let x2 = -99;
let x3 = -99;
let xn = 0;
let n = 0;
do {
    xn = x3 + x1 + 100;
    n+=1;
    let t = x3;
    x3 = xn;
    x1 = x2;
    x2 = t;
} while (xn<=0);

alert(`Наименьший положительный член последовательности x(n) = x(n-1) + x(n-3) + 100; x1=x2=x3=-99 равен x${n} = ${xn}`);