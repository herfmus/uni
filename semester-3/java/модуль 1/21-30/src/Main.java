import java.util.Scanner;
void main() {
    //howMuchCakes();
    //linIneqWithAbs();
    //Months();
    //newYear();
    //RomanianNums();
    //MaxOfThree();
    //SortABC();
    //TypeOfTriangle();
    //CountNum();
    CountNum2();
}

public void howMuchCakes() {
    System.out.println("21. Торты или торты");

    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    if(N>=0) {
        System.out.print(N);
        switch(N) {
            case 11, 12, 13, 14, 15, 16, 17, 18, 19: System.out.println(" TORTOV"); break;
            default:
                if((N % 10) == 1)
                    System.out.println(" TORT");
                else if(2 <= (N % 10) && (N % 10) <= 4)
                    System.out.println(" TORTA");
                else
                    System.out.println(" TORTOV");
        }
    }
    else {
        System.out.println("Должник тортов");
    }
}

public void linIneqWithAbs() {
    System.out.println("22. Линейное неравенство с модулем");

    Scanner in = new Scanner(System.in);

    float A = in.nextFloat();
    float B = in.nextFloat();

    if(A >= 0 && B > 0) {
        System.out.println("any x");
    }
    if(A < 0 && B >= 0) {
        System.out.printf("%.1f < x < %.1f\n", B/A, -B/A);
    }
    if(A <= 0 && B < 0) {
        System.out.println("no such x");
    }
    if(A > 0 && B <= 0) {
        if(B == 0)
            System.out.printf("x < %.1f or x > %.1f\n", B/A, B/A);
        else System.out.printf("x < %.1f or x > %.1f\n", -B/A, B/A);

    }
}

public void Months() {
    System.out.println("23. Дней в месяце");

    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    if(0 < N && N <=12) {
         if(N == 2) System.out.println(28);
         else if(N == 4 || N == 6 || N == 9 || N == 11) System.out.println(30);
         else System.out.println(31);
    }
    else System.out.println("Ошибочка");
}

public void newYear() {
    System.out.println("24. Новый год");

    Scanner in = new Scanner(System.in);

    int m = in.nextInt();
    int day = in.nextInt();
    int[] d = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m < 1 || m > 12 || day < 1 || day > d[m - 1]) {
        System.out.println(-1);
        return;
    }
    int passed = day;
    for (int i = 0; i < m - 1; i++) passed += d[i];
    System.out.println(365 - passed);
}

public void RomanianNums() {
    System.out.println("25. Римская система счисления");

    Scanner in = new Scanner(System.in);

    int n = in.nextInt();
    int[] v = {100, 90, 50, 40, 10, 9, 5, 4, 1};
    String[] s = {"C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    String res = "";
    for (int i = 0; i < v.length; i++)
        while (n >= v[i]) {
            res += s[i];
            n -= v[i];
        }
    System.out.println(res);
}

public void MaxOfThree() {
    System.out.println("26. Максимальное из трех");

    Scanner in = new Scanner(System.in);

    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();
    int max = a;

    if(b>max)
        max = b;
    if(c>max)
        max = c;
    System.out.println(max);
}

public void SortABC() {
    System.out.println("27. По порядку");

    Scanner in = new Scanner(System.in);

    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();
    int t;

    if (a > b) {
        t = a;
        a = b;
        b = t;
    }
    if (b > c) {
        t = b;
        b = c;
        c = t;
    }
    if (a > b) {
        t = a;
        a = b;
        b = t;
    }
    System.out.println(a + " " + b + " " + c);
}

public void TypeOfTriangle() {
    System.out.println("28. Тип треугольника");

    Scanner in = new Scanner(System.in);

    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();

    int t;

    if (a > b) {
        t = a; a = b; b = t;
    }
    if (b > c) {
        t = b; b = c; c = t;
    }
    if (a > b) {
        t = a;
        a = b;
    }

    if(a > 0 && a + b > c && a + c > b && b + c > a)
    {
        if (a * a + b * b == c * c)
            System.out.println("right");
        else if (a * a + b * b > c * c)
            System.out.println("acute");
        else System.out.println("obtuse");

    }
    else System.out.println("impossible");
}

public void CountNum() {
    System.out.println("29. Количество чисел в последовательности");

    Scanner in = new Scanner(System.in);

    int count = 0;
    int x;
    do {
        x = in.nextInt();
        count++;
    } while (x >= 0);
    System.out.println(count);
}

public void CountNum2() {
    System.out.println("30. Количество чисел в последовательности 2");

    Scanner in = new Scanner(System.in);

    int count = 0;
    int x;
    do {
        x = in.nextInt();
        if(x>10)
            count+=x;
    } while (x % 5 != 0);
    System.out.println(count);
}
