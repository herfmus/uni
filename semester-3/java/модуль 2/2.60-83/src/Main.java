void main() {
//    A a = new A(new B());
//    A a = new A();
//    B b = new B(0);
//    A a = new A(5);
//    A a = new A();
//    B b = new B();
//    A.a = 0;
    MyHacker H = new MyHacker();
    H.getSecret();
}

//interface Runnable {
//    public void run();
//}
//
//class MyClass implements Runnable {
//    public boolean running;
//    public void start() {}
//    public void stop() {}
//    public void run() {}
//}

interface Numerical {
    public void set(Number number);
}

class MyIntager implements Numerical {
    public boolean big;
    public void clear() {}
    public void set(Number number) {}
}

interface Unknowable {
    public boolean isNotknown = true;
    public void set(Number number);
    public void delete();
}

abstract class MyKnow implements Unknowable {
    public String name;
    public void delete() {}
    public void print() {}
}

interface Weapon {
    public boolean isLetal=true;
    public void shoot();
    public void arm();
}

abstract class Artillery {
    public int damage;
    public void move() {}
    public void arm() {}
}

class Person{
    public String name;
    public int age;
}

class Employee extends Person{
    String company;
}

abstract class Animal{
    public abstract String eat();
}

class Dog {
    public String eat() { return "Bone"; }
}

interface Drawable{
    public void draw();
}

abstract class MyClass implements Drawable {
    public boolean drawing;
    public void start() {}
    public void stop() {}
}

//View.OnClickListener listener = new View.OnClickListener() {
//    @Override
//    public void onClick(View v) {
//        Intent i;
//        i = new Intent(FirstActivity.this, SecondActivity.class);
//        StartActivity(i);
//    }
//};
//
//public void onActivityResult(int requestCode, int resultCode, Intent data) {
//    String login= data.getStringExtra ("LOGIN");
//    String password= data.getStringExtra ("PASSWORD");
//    Toast.makeText(MainActivity.this, login+":"+password,
//            Toast.LENGTH_SHORT).show();
//}

//View.OnClickListener listener = new View.OnClickListener() {
//    @Override
//    public void onClick(View v) {
//        Intent galleryIntent = new Intent(Intent.ACTION_PICK,
//                android.provider.MediaStore.Images.Media.EXTERNAL_CONTENT_URI);
//        startActivityForResult(galleryIntent , 0 );
//    }
//}
//
//class ThreeIntegers{
//    T1 t1;
//    T2 t2;
//    T3 t3;
//    public ThreeIntegers(T1 t1, T2 t2, T3 t3) {
//        this.t1 = t1;
//        this.t2 = t2;
//        this.t3 = t3;
//    }
//}
//
//public boolean check(ThreeIntegers three) {
//    long[] a={three.t1,three.t2,three.t3};
//    java.util.Arrays.sort(a);
//    return a[0]>0 && a[0]*a[0]+a[1]*a[1]==a[2]*a[2];
//}

class Rectangle {
    int a;
    int b;
    public Rectangle(int A, int B) {a = A; b = B;}
    public int getS() {return a*b;}
    public int getP() {return 2*(a+b);}
}

class SQEquation {
    int a, b, c;
    public SQEquation(int A, int B, int C) {a = A; b = B; c = C;}
    public int val(int x) {return a*x*x + b*x + c;}
}
//
//class A {
//    A() {
//        System.out.print("A");
//        new B();
//        new B();
//    };
//    A(int i) {
//        new B(i);
//        System.out.print("Ai");
//    }
//    A(B b) {
//        System.out.print("Ab");
//    }
//}
//class B {
//    B() {
//        System.out.print("B");
//    }
//    B(int i) {
//        System.out.print("Bi");
//    }
//}

class Printer {
    public void print(int i) {
        System.out.println(i);
    }
    public void print(double d) {
        System.out.println(d);
    }
    public void print(int i[]) {
        System.out.print("[");
        for(int k : i) {
            System.out.print(k + ",");
        }
        System.out.println("]");
    }
    public void print(double d[]) {
        System.out.print("[");
        for(double k : d) {
            System.out.print(k + ",");
        }
        System.out.println("]");
    }
}


class A {
    static {
        System.out.println("Hello world!");
    }
    static int a;
}

//Rect rect = new Rect(2,3);
//rect.w = 4;

public class Secret{
    protected void getSecret(){
//... метод выводит секрет фирмы
        System.out.print("О нет секрет раскрыт");
    }
}

public class MyHacker extends Secret {
    public MyHacker() {};
}


class Alphabet {
    private int a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z, sum;

    public int getSum() {
        return sum;
    }

    public void setA(int value) {
        sum += value - a;
        a = value;
    }

    public void setB(int value) {
        sum += value - b;
        b = value;
    }

    public void setC(int value) {
        sum += value - c;
        c = value;
    }

    public void setD(int value) {
        sum += value - d;
        d = value;
    }

    public void setE(int value) {
        sum += value - e;
        e = value;
    }

    public void setF(int value) {
        sum += value - f;
        f = value;
    }

    public void setG(int value) {
        sum += value - g;
        g = value;
    }

    public void setH(int value) {
        sum += value - h;
        h = value;
    }

    public void setI(int value) {
        sum += value - i;
        i = value;
    }

    public void setJ(int value) {
        sum += value - j;
        j = value;
    }

    public void setK(int value) {
        sum += value - k;
        k = value;
    }

    public void setL(int value) {
        sum += value - l;
        l = value;
    }

    public void setM(int value) {
        sum += value - m;
        m = value;
    }

    public void setN(int value) {
        sum += value - n;
        n = value;
    }

    public void setO(int value) {
        sum += value - o;
        o = value;
    }

    public void setP(int value) {
        sum += value - p;
        p = value;
    }

    public void setQ(int value) {
        sum += value - q;
        q = value;
    }

    public void setR(int value) {
        sum += value - r;
        r = value;
    }

    public void setS(int value) {
        sum += value - s;
        s = value;
    }

    public void setT(int value) {
        sum += value - t;
        t = value;
    }

    public void setU(int value) {
        sum += value - u;
        u = value;
    }

    public void setV(int value) {
        sum += value - v;
        v = value;
    }

    public void setW(int value) {
        sum += value - w;
        w = value;
    }

    public void setX(int value) {
        sum += value - x;
        x = value;
    }

    public void setY(int value) {
        sum += value - y;
        y = value;
    }

    public void setZ(int value) {
        sum += value - z;
        z = value;
    }
}
