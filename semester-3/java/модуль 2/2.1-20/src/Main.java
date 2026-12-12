import java.util.Scanner;

void main() {
//    task1();
//    Vector2D v = new Vector2D(1.2374, 2.2334); Vector2D v2 = new Vector2D();
//    Vector2D v3 = new Vector2D(v);
//    v.print();
//    v2.print();
//    v3.print();

}


void task1() {
    System.out.println("1. Система счисления");
    Scanner in = new Scanner(System.in);
    int X = in.nextInt();
    byte xb = (byte) X;
    short xs = (short) X;
    System.out.println(Integer.toBinaryString(X));
    System.out.println(Integer.toOctalString(X));
    System.out.println(Integer.toHexString(X));
    System.out.println(xb==X ? "YES" : "NO");
    System.out.println(xs==X ? "YES" : "NO");
}

abstract class Transport {
    private final String name;
    private double speed;

    Transport(String name) {
        this.name = name;
    }

    public String getName() {
        return name;
    }

    public double getSpeed() {
        return speed;
    }

    public void setSpeed(double speed) {
        if (speed < 0) throw new IllegalArgumentException();
        this.speed = speed;
    }

    public abstract String move();
}

class Car extends Transport {
    private int seats;

    Car(String n, int s) {
        super(n);
        seats = s;
    }

    public int getSeats() {
        return seats;
    }

    public String move() {
        return "Едет по дороге";
    }
}

class Boat extends Transport {
    private double draft;

    Boat(String n, double d) {
        super(n);
        draft = d;
    }

    public double getDraft() {
        return draft;
    }

    public String move() {
        return "Плывёт по воде";
    }
}

class Plane extends Transport {
    private double altitude;

    Plane(String n) {
        super(n);
    }

    public void climb(double h) {
        altitude = h;
    }

    public double getAltitude() {
        return altitude;
    }

    public String move() {
        return "Летит";
    }
}


class Vector2D {
    public double vX;
    public double vY;
    static int count = 0;
    public Vector2D() {
        vX = 1;
        vY = 1;
        count += 1;
    }
    public Vector2D(double vx, double vy) {
        vX = vx;
        vY = vy;
        count += 1;
    }
    public Vector2D(Vector2D V) {
        vX = V.vX;
        vY = V.vY;
        count += 1;
    }
    public void print() {
        System.out.println("(" + String.format(Locale.US, "%.2f",vX)
                + ", " +
                String.format(Locale.US, "%.2f",vY) + ")");
    }
    public void normalized() {
        double len = Math.pow(vX*vX + vY*vY, 0.5);
        vX /= len;
        vY /= len;
    }
    public double doProduct(Vector2D v) {
        return vX*v.vX + vY*v.vY;
    }
}

class Amount {
    private int rub, cop;
    public Amount() {
        rub = 7;
        cop = 77;
    }
}

class Fraction {
    private int numerator, denomimator;
    public void print() {
        System.out.println(numerator + "/" + denomimator);
    }
}

public class Time {
    int hour, min;
    // YOUR CODE will be placed HERE
// ...
    public Time(int m) {
        hour = m/60;
        min = m%60;
    }
    public String toString() {
        return hour + ":" + min;
    }
}

public class Point {
    float x, y;
    Point(float x, float y) {
        this.x = x;
        this.y = y;
    }
}

public class GraphPoint extends Point {
    GraphPoint(float x, float y) {
        super(x, y);
    }
    void draw() {
        /*....*/
    }
}
public class Polygon {
    float[] x, y;
    public Polygon(float[] x, float[] y) {/*...*/}
    // YOUR CODE will be placed HERE
// ...
    public Polygon(Polygon P) {
        x = P.x;
        y = P.y;
    }
    public void draw() {/*...*/}
    public void rotate(float deg) {/*...*/}
}

class GroundhogDate {
    int day;
    String month;
    // YOUR CODE will be placed HERE
// ...
    GroundhogDate() {
        day = 2;
        month = "Feb";
    }
    public String toString() {
        return month + " " + day;
    }
}

//class MyClass {
//    static int count = 0;
//    void f() {
//        count++;
//        System.out.print(count + " ");
//    }
//}

class MyClass {
    static int count = 0;
    public MyClass() {
        count++;
    }
    public static int countObj() {
        return count;
    }
}
//static {System.out.println("Test");}

class Test {
    private Test() {}
    static void s() {
        /*...*/
    }
    Test.s();
}

