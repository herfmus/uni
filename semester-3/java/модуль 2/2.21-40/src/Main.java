
import java.util.Scanner;

void main() {
//    Time time = new Time(11286);
//    System.out.println(time);
    Person p = new Person("Test", 3); System.out.println(p); p.setAge(5); p.setName("Vasya"); System.out.println(p);
    Employee e = new Employee("1", 2, "3"); System.out.println(e);

}

public class Time {
    int hour, min, sec;
    // YOUR CODE will be placed HERE
// ...
    public Time(int s) {
        hour = s/3600;
        min = (s/60)%60;
        sec = (s%60)%60;
    }
    public String toString() {
        return hour + ":" + min + ":" + sec;
    }
}

public class Person {
    protected int age;
    protected String name;

    public Person(String Name, int Age) {
        name = Name;
        age = Age;
    }

    public int getAge() { return age; }
    public String getName() { return name; }
    public void setAge(int Age) { age = Age; }
    public void setName(String Name) { name = Name; }

    public String work() {
        return "None";
    }
    public String toString() {
        return "(" + name + ", " + age + ")";
    }
}

class Employee extends Person {
    private String company;

    public Employee(String Name, int Age, String Company) {
        super(Name, Age);
        company = Company;
    }
    @Override
    public String toString()  {
        return "(" + name + ", " + age + ", " + company + ")";
    }
    @Override
    public String work() {
        return "Manager";
    }
}

abstract class Figure {
    protected float x;
    protected float y;
    abstract float getArea();
    abstract float getPerimeter();
    public Figure(float x, float y) {
        this.x = x;
        this.y = y;
    }
}


interface Moveable {
    void move(float dx, float dy);

    void resize(float koeff);
}

class Rectangle extends Figure implements Moveable {
    protected float height;
    protected float width;
    @Override
    float getArea() {
        return height*width;
    }
    @Override
    float getPerimeter() {
        return 2*(height+width);
    }
    Rectangle(float x, float y, float height, float width) {
        super(x,y);
        this.height = height;
        this.width = width;
    }
    public void move(float dx, float dy) {
        x += dx;
        y += dy;
    }

    public void resize(float k) {
        height *= k;
        width *= k;
    }
    @Override
    public String toString() {
        return "Rectangle\nCenter: ("
                + (x + width / 2)
                + ", "
                + (y + height / 2)
                + ")\nHeight: "
                + height
                + "\nWidth: "
                + width;
    }
}

class Circle extends Figure implements Moveable {
    protected float radius;
    @Override
    float getArea() {
        return (float) Math.PI*radius*radius;
    }
    @Override
    float getPerimeter() {
        return (float) (2*(Math.PI*radius));
    }
    Circle(float x, float y, float radius) {
        super(x,y);
        this.radius = radius;
    }
    public void move(float dx, float dy) {
        x += dx;
        y += dy;
    }

    public void resize(float k) {
        radius *= k;
    }
    @Override
    public String toString() {
        return "Circle\nCenter: (" + x + ", " + y + ")\nRadius: " + radius;
    }
}