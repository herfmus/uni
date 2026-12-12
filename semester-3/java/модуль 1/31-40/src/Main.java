import java.util.Scanner;
void main() {
    //SumNums();
    //Mod();
    //BinLength();
    //SumEvenNums();
    //LenNum();
    //LowestOdd();
    //LowestNum();
    //PrimeNear();
    //Excursion();
    Product();
}

public void SumNums() {
    System.out.println("31. Сумма цифр");
    Scanner in = new Scanner(System.in);
    int x = in.nextInt();
    int count = 0;
    while(9 < x && x < 100) {
        count += x%10 + x/10;
        x = in.nextInt();
    }
    System.out.println(count);
}

public void Mod() {
    System.out.println("32. Остаток от деления");
    Scanner in = new Scanner(System.in);
    int A = in.nextInt();
    int B = in.nextInt();
    int div = 0, mod = A;
    while(A>=B) {
        A -= B;
        div++;
        mod = A;
    }
    System.out.println(div + " " + mod);
}

public void BinLength() {
    System.out.println("33. Длина двоичного кода");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int len = 0;
    while(N>=2) {
        N /= 2;
        len++;
    }
    len++;
    System.out.println(len);
}

public void SumEvenNums() {
    System.out.println("34. Сумма четных чисел");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int sum = 0;

    if(N%2 == 1)
        N-=1;
    while(N>25) {
        sum += N;
        N-=2;
    }
    System.out.println(sum);
}

public void LenNum() {
    System.out.println("35. Количество цифр числа");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int len = 0;
    while(N>=10) {
        N /= 10;
        len++;
    }
    len++;
    System.out.println(len);
}

public void LowestOdd() {
    System.out.println("36. Младшая нечетная цифра");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int Lodd = 10;
    while(N>=10) {
        if((N%10)%2==1 && N%10 < Lodd) {
            Lodd = N%10;
        }
        N /= 10;
    }
    if(Lodd == 10) System.out.println("NO");
    else System.out.println(Lodd);
}

public void LowestNum() {
    System.out.println("37. Младшая цифра");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int l = 10;
    do {
        if(N%10 < l) {
            l = N%10;
        }
        N /= 10;
    } while(N>=10);
    if(N%10 < l) {
        l = N%10;
    }
    System.out.println(l);
}

public void PrimeNear() {
    System.out.println("38. Простое рядом");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int count = 1;
    int Z = N;
    while (count!=0) {
        count = 0;
        Z++;
        for (int i = 2; i <= Math.pow(Z, 0.5) + 1; i++) {
            if (Z%i==0) count++;
        }

    }
    System.out.println(Z);
}

public void Excursion() {
    System.out.println("39. Автобусная экскурсия");
    Scanner in = new Scanner(System.in);
    int H = 437;
    int n = in.nextInt();
    int k = 0;
    for(int i=0; i<n; i++) {
        int h = in.nextInt();
        if(h<H) { k = i+1; break; }
    }
    if(k==0)
        System.out.println("No crash");
    else System.out.println("Crash " + k);
}

public void Product() {
    System.out.println("40. Произведение");
    Scanner in = new Scanner(System.in);
    int A = in.nextInt();
    int B = in.nextInt();
    int res = 0;
    if((A>0 && B>0) || (A<0 && B<0)) {
        A = Math.abs(A);
        B = Math.abs(B);
        for(int i = 0; i<B; i++) {
            res += A;
        }
    }
    else {
        if (A<=0) {
            for(int i = 0; i<B; i++) {
                res += A;
            }
        }
        else {
            for(int i = 0; i<A; i++) {
                res += B;
            }
        }
    }
    System.out.println(res);
}
