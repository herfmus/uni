import java.util.Scanner;

void main() {
    Scanner in = new Scanner(System.in);
//    task61();
//    task62();
//    task63();
//    task64();
//    System.out.println("65. Сумма цифр ");
//    int n = in.nextInt();
//    System.out.println(NumberDigits.sumOfDigits(n));
//    System.out.println("66. Сумма цифр кратных семи");
//    int a = in.nextInt();
//    int b = in.nextInt();
//    System.out.println(NumberDigits.sumOfSeven(a,b));
//    System.out.println("67. Количество трехзначных чисел");
//    int n = in.nextInt();
//    System.out.println(NumberDigits.sumOfThirteen(n));
//    System.out.println("68. Двоичные разряды");
//    double x = in.nextDouble();
//    int n = in.nextInt();
//    System.out.println(NumberDigits.binFraction(x, n));
//    System.out.println("69. Среднее арифметическое четырехзначных чисел");
//    int n = in.nextInt();
//    int[] a = new int[n];
//    for(int i = 0; i < n; i++) {
//        a[i] = in.nextInt();
//    }
//    System.out.println(MyArrays.avgOf4Digit(a));
    System.out.println("70. Наименьший элемент массива");
    int n = in.nextInt();
    int[] a = new int[n];
    for(int i = 0; i < n; i++) a[i] = in.nextInt();
    MyArrays.minToBegin(a);
    for(int i : a) System.out.print(i + " ");
}

public void task61() {
    System.out.println("61. Количество положительных элементов");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[] a = new int[N];
    int k = 0;
    for(int i = 0; i < N; i++) {
       a[i] = in.nextInt();
       if(a[i]>0) k+=1;
    }
    System.out.println(k);
}

public void task62() {
    System.out.println("62. Количество элементов, больше предыдущего");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[] a = new int[N];
    int k = 0;
    a[0] = in.nextInt();
    for(int i = 1; i < N; i++) {
        a[i] = in.nextInt();
        if(a[i-1]<a[i]) k+=1;
    }
    System.out.println(k);
}

public void task63() {
    System.out.println("63. Максимум в массиве");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[] a = new int[N];
    a[0] = in.nextInt();
    int M = a[0];
    for(int i = 1; i < N; i++) {
        a[i] = in.nextInt();
        if(M<a[i]) M = a[i];
    }
    System.out.println(M);
}

public void task64() {
    System.out.println("64. Количество различных элементов в монотонном массиве");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[] a = new int[N];
    a[0] = in.nextInt();
    int k = 1;
    for(int i = 1; i < N; i++) {
        a[i] = in.nextInt();
        if(a[i-1]<a[i]) k+=1;
    }
    System.out.println(k);
}

public class NumberDigits {
    public static int sumOfDigits(int num) {
        int S = 0;
        while (num > 0) {
            S += num % 10;
            num = num / 10;
        }
        return S;
    }
    public static int sumOfSeven(int a, int b) {
        int S = 0;
        for(int i = a; i<=b; i++) {
            if((i>=10)&&(i<=99)&&(i%7==0)) {
                S += sumOfDigits(i);
            }
        }
        return S;
    }
    public static int sumOfThirteen(int num) {
        int k = 0;
        for(int i = 0; i<num; i++) {
            if(sumOfDigits(i)%13 == 0) {
                k+=1;
            }
        }
        return k;
    }
    public static String binFraction(double x, int n) {
        String S = "";
        for (int i = 0; i<n; i++) {
            x = (x%1)*2;
            if(x>1) S += "1";
            else S+= "0";
        }
        return S;
    }
}

public class MyArrays {
    public static double avgOf4Digit(int[] a) {
        double res = 0;
        int k = 0;
        for(int num : a) {
            if((num>=1000)&&(num<10000)) {
                k+=1;
                res+=num;
            }
        }
        if(k == 0) return -1.00;
        return res/k;
    }
    public static int[] minToBegin(int[] a) {
        int min = a[0];
        for(int i : a) {
            if(i<min) min = i;
        }
        int k = 0;
        for(int i : a) {
            if(min==i) break;
            k+=1;
        }
        int prev = a[0];
        a[0] = a[k];
        for(int i = 1; i<=k; i++) {
            int Pprev = a[i];
            a[i] = prev;
            prev = Pprev;
        }
        return a;
    }
}
