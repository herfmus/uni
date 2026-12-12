import java.util.Scanner;
void main() {
    //FirstEven();
    //Mods();
    //SumNum();
    //TwoSameNums();
    //IfPrime();
    //FastPow();
    //EqualX();
    //SumEven();
    //Average();
    Sequence();
}

public void FirstEven() {
    System.out.println("41. Первые N четных");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    for(int i = 2; i<=2*N; i+=2) {
        System.out.print(i + " ");
    }
    System.out.println();
}

public void Mods() {
    System.out.println("42. Остатки");
    Scanner in = new Scanner(System.in);
    String[] ab = in.nextLine().split(" ");
    String[] cd = in.nextLine().split((" "));
    int a = Integer.parseInt(ab[0]);
    int b = Integer.parseInt(ab[1]);
    int c = Integer.parseInt(cd[0]);
    int d = Integer.parseInt(cd[1]);
    boolean flag = false;
    for(int i = 10000; i<=99999; i++) {
        if(i%a==b && i%c==d) {
            System.out.print(i + " ");
            flag = true;
        }
    }
    if(flag) System.out.println();
    else System.out.println(-1);
}

public void SumNum() {
    System.out.println("43. Сумма цифр");
    Scanner in = new Scanner(System.in);
    String N = in.nextLine();
    int res = 0;
    for(int i = 0; i<N.length(); i++) {
        res += N.charAt(i) - '0';
    }
    System.out.println(res);
}

public void TwoSameNums() {
    System.out.println("44. Две одинаковые цифры рядом");
    Scanner in = new Scanner(System.in);
    String N = in.nextLine();
    String res = "NO";
    for(int i = 1; i<N.length(); i++) {
        if(N.charAt(i-1)==N.charAt(i))
            res = "YES";
    }
    System.out.println(res);
}

public void IfPrime() {
    System.out.println("45. Тест на простоту");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    boolean flag = true;
    for(int i = 2; i<=Math.pow(N,0.5)+1; i++) {
        if(N%i==0 && N!=i) {
            System.out.println("composite");
            flag = false;
            break;
        }
    }
    if(flag) System.out.println("prime");
}

public void FastPow() {
    System.out.println("46. Быстрое возведение в степень");
    Scanner in = new Scanner(System.in);
    double a = in.nextDouble();
    int n = in.nextInt();
    double res = 1;

    for(int i = 0; i<n/2; i++) {
        res *= a;
    }
    res *=res;
    if(n%2!=0)
        res *= a;
    System.out.println(res);
}

public void EqualX() {
    System.out.println("47. Равный X");
    Scanner in = new Scanner(System.in);

    int n = in.nextInt();
    int[] a = new int[n];
    for (int i = 0; i < n; i++) a[i] = in.nextInt();
    int x = in.nextInt();
    for (int i = 0; i < n; i++)
        if (a[i] == x) {
            System.out.println(i + 1);
            return;
        }
    System.out.println("NO");
}

public void SumEven() {
    System.out.println("48. Сумма четных");
    Scanner in = new Scanner(System.in);

    int n = in.nextInt();
    int[] a = new int[n];
    int res = 0;
    for (int i = 0; i < n; i++) a[i] = in.nextInt();
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0) {
            res += a[i];
        }

    if(res == 0)
        System.out.println("NO");
    else System.out.println(res);
}

public void Average() {
    System.out.println("49. Среднее арифметическое нечетных");
    Scanner in = new Scanner(System.in);

    int n = in.nextInt();
    int[] a = new int[n];
    double res = 0;
    int k = 0;
    for (int i = 0; i < n; i++) a[i] = in.nextInt();
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0) {
            res += a[i];
            k++;
        }

    if(k == 0)
        System.out.println("NO");
    else System.out.printf("%.2f", res/k);
}

public void Sequence() {
    System.out.println("50. Последовательность");
    Scanner in = new Scanner(System.in);

    int n = in.nextInt();
    int[] a = new int[n];
    a[0] = 4;
    for (int i = 1; i < n; i++)
        a[i] = a[i-1] + 3;
    for (int i = 0; i < n; i++)
        System.out.print(a[i] + " ");
    System.out.println();
}
