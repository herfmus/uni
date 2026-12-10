import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        sum();
        lastNum();
        lesserNumIn();
        nullLastBit();
        expBinar();
        decPlace();
        sumThree();
        diagRectangle();
        bitToOne();
        bitInverter();
    }


    public static void sum() {
        System.out.println("1. Сумма А и В");

        Scanner in = new Scanner(System.in);
        int a = in.nextInt();
        int b = in.nextInt();
        System.out.println(a+b);
    }

    public static void lastNum() {
        System.out.println("2. Последняя цифра");

        Scanner in = new Scanner(System.in);
        String Num = in.nextLine();
        System.out.println(Num.charAt(Num.length()-1));
    }

    public static void lesserNumIn() {
        System.out.println("3. Младшая цифра числа");

        Scanner in = new Scanner(System.in);
        int N = in.nextInt();
        System.out.println(N%10);
    }

    public static void nullLastBit() {
        System.out.println("4. Обнулить последние биты");

        Scanner in = new Scanner(System.in);
        int N = in.nextInt();
        int i = in.nextInt();
        int mask = ~((1 << i) - 1);
        System.out.println(N % mask);
    }

    public static void expBinar() {
        System.out.println("5. Степень двойки");

        Scanner in = new Scanner(System.in);
        int i = in.nextInt();
        System.out.println(1 << i);
    }

    public static void decPlace() {
        System.out.println("6. Разряд десятков");

        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        System.out.println((n%100)/10);
    }

    public static void sumThree() {
        System.out.println("7. Сумма цифр трехзначного числа");

        Scanner in = new Scanner(System.in);
        int n = in.nextInt();
        System.out.println(n/100+(n%100)/10+n%10);
    }

    public static void diagRectangle() {
        System.out.println("8. Диагональ прямоугольника");

        Scanner in = new Scanner(System.in);
        int a = in.nextInt();
        int b = in.nextInt();
        System.out.println(a*a + b*b);
    }

    public static void bitToOne() {
        System.out.println("9. Установить значение i-того бита в 1");

        Scanner in = new Scanner(System.in);
        int A = in.nextInt();
        int i = in.nextInt();
        int B = A & (int)Math.pow(2,i);
        if (B == (int)Math.pow(2,i))
                System.out.println(A);
        else System.out.println(A+(int)Math.pow(2,i));
    }

    public static void bitInverter() {
        System.out.println("10. Инвертировать i-тый бит");

        Scanner in = new Scanner(System.in);
        int A = in.nextInt();
        int i = in.nextInt();
        int B = A & (int)Math.pow(2,i);
        if (B==((int)Math.pow(2,i)))
            System.out.println(A-(int)Math.pow(2,i));
        else
            System.out.println(A+(int)Math.pow(2,i));
    }

}
