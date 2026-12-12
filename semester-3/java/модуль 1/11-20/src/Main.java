import java.util.Scanner;

void main() {
    zeroHigherBit();
    exactTwoPow();
    isPointOnLine();
    isPointOnLines();
    isPointNotOnLines();
    isHundredsAndMod5();
    oppositeNumbers();
    evenMore();
    classificator();
    inProgress();
}
public static void zeroHigherBit(){
    System.out.println("11. Обнулить старшие биты кроме i младших");
    Scanner in = new Scanner(System.in);
    int A = in.nextInt();
    int i = in.nextInt();
    int n = i*'1';
    System.out.println(A & n);
}
public static void exactTwoPow(){
    System.out.println("12. Точная степень двойки");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    String binN = Integer.toBinaryString(N);
    if((binN.length() - binN.replace("1","").length())==1) {
        System.out.println(0);
    }
    else System.out.println(67);
}
public static void isPointOnLine(){
    System.out.println("13. Точка на отрезке");
    Scanner in = new Scanner(System.in);
    float x = in.nextFloat();
    System.out.println(3 <= x && x <= 8);
}
public static void isPointOnLines(){
    System.out.println("14. Точка на отрезках");
    Scanner in = new Scanner(System.in);
    float x = in.nextFloat();
    System.out.println((-3 <= x && x <= 5) || (9 <= x && x <= 15));
}
public static void isPointNotOnLines(){
    System.out.println("15. Точка не на отрезках");
    Scanner in = new Scanner(System.in);
    float x = in.nextFloat();
    System.out.println(!((-2 <= x && x <= 3) || (6 <= x && x <= 9)));
}
public static void isHundredsAndMod5(){
    System.out.println("16. Трехзначное и кратное 5");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    System.out.println((N%5==0) && (N/100 != 0) && (N/1000==0));
}
public static void oppositeNumbers(){
    System.out.println("17. Противоположные числа");
    Scanner in = new Scanner(System.in);
    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();
    int d = in.nextInt();
    System.out.println((a+b)==0 || (a+c)==0 || (a+d)==0 || (b+c)==0 || (b+d)==0 || (c+d)==0);
}
public static void evenMore(){
    System.out.println("18. Четных больше");
    Scanner in = new Scanner(System.in);
    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();
    System.out.println((a%2 + b%2 + c%2)!=2);
}
public static void classificator(){
    System.out.println("19. Классификатор");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    if(N>=0){
        if(N/10 == 0) System.out.println("DIGIT");
        else if(N/100==0) System.out.println("NUM");
        else System.out.println("OTHER");
    }
    else System.out.println("OTHER");
}
public static void inProgress(){
    System.out.println("20. В порядке возрастания");
    Scanner in = new Scanner(System.in);
    int a = in.nextInt();
    int b = in.nextInt();
    int c = in.nextInt();
    if(a<b && b<c) System.out.println(a + " " + b + " " + c);
    if(a<c && c<b) System.out.println(a + " " + c + " " + b);
    if(b<a && a<c) System.out.println(b + " " + a + " " + c);
    if(b<c && c<a) System.out.println(b + " " + c + " " + a);
    if(c<b && b<a) System.out.println(c + " " + b + " " + a);
    if(c<a && a<b) System.out.println(c + " " + a + " " + b);
}

