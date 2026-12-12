import java.util.Scanner;
void main() {
//    task81();
//    task82();
//    task83();
//    task84();
//    task85();
//    task87();
    task88();
}


public void task81() {
    Scanner in = new Scanner(System.in);
    String[] s = in.nextLine().split(" ");
    System.out.println(s.length);
}

public void task82() {
    Scanner in = new Scanner(System.in);
    String[] s = in.nextLine().split(" ");
    int len = 0;
    String S = "";
    for(String i : s) {
        if(i.length()>len) {
            len = i.length();
            S = i;
        }
    }
    System.out.println(S + '\n' + len);
}

public void task83() {
    Scanner in = new Scanner(System.in);
    char[] s = in.nextLine().toCharArray();
    for(int i = 0; i<s.length; i++) {
        if(s[i]!=s[s.length-i-1]) {
            System.out.println("no");
            return;
        }

    }
    System.out.println("yes");
}

public void task84() {
    Scanner in = new Scanner(System.in);
    char[] s = in.nextLine().toCharArray();
    for(int i = 0; i<s.length; i++) {
        for(int j = 0; j<s.length; j++) {
            if (s[i] == s[j] && i!=j) {
                System.out.println(s[i]);
                return;
            }
        }
    }
}

public void task85() {
    Scanner in = new Scanner(System.in);
    int x = 0; int y = 0;
    while (in.hasNext()) {
        String d = in.next();
        int n = in.nextInt();
        switch (d) {
            case "North":
                y += n;
                break;
            case "South":
                y -= n;
                break;
            case "East":
                x += n;
                break;
            case "West":
                x -= n;
                break;
        }
    }
    System.out.println(x + " " + y);
}

public void task87() {
    Scanner in = new Scanner(System.in);
    char[] s = in.nextLine().toCharArray();
    int n = in.nextInt();
    for(char i : s) {
        char j = (char) ('A' + (i - 'A' - n + 26) % 26);
        System.out.print(j);
    }
}

public void task88() {
    Scanner in = new Scanner(System.in);
    String[] S = in.nextLine().split("\s+");
    for(String s : S) {
        System.out.print(s + " ");
    }
}
