
void main() {

}

class Pet {
    public String name;

    public void say() {}

    public void move() {}
}

class GameChar {
    public String charname;
    public void run() {}
}

class Text {
    public int length;
    public void open() {}
    public String read() { return "";}
}

class Car {
    public int power;
    public void drive() {}
}

class Mobile {
    public String brand;
    public void call() {}
}

class Person {
    public String name;
    public int age;
}

class Student extends Person {
    public int course;
    public void expelled() {}
    public void enrolled() {}
}

class Computer {
    public int memory;
    public int cpu;
}

class Notebook extends Computer {
    public int battery;
    public void repair() {}
    public void buy() {}
}

abstract class Live {
    public String name;
    public final void feed() {}
    public abstract void reproduction();
}

//class Animal extends Live {
//    public void reproduction() {}
//    public void move() {}
//}

abstract class Vegetable {
    public String name;
    public final void cultivate() {}
    public abstract void harvest();
}

class Potato extends Vegetable {
    public void harvest() {}
    public void debug() {}
}

//abstract class Animal {
//    public abstract String speak();
//}
//
//class Cat extends Animal {
//    public String speak() {return "Meow"}
//}

abstract class Animal {
    abstract public String speak();
}

class Cat extends Animal {
    public String speak() {
        return "Miy";
    }
}
class Dog extends Animal {
    public String speak() {
        return "Gav";
    }
}
