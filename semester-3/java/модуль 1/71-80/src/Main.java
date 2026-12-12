import java.util.Scanner;
void main() {
//    System.out.println(Geom.trianglePerimetr(0,0,1,0,0,1));
//    System.out.println(Geom.trianglePerimetr(-2,-4,-3,-4,-1,1));
//    System.out.println(MyMath.min(4,5,6,7));
//    System.out.println(MyMath.min(5,4,6,7));
//    task73();
//    task74();
//    task75();
//    int[][] a;
//    Scanner in = new Scanner(System.in);
//    int n = in.nextInt();
//    int m = in.nextInt();
//    a = new int[n][m];
//    for(int i = 0; i < n; i++) {
//        for(int j = 0; j < m; j++) {
//            a[i][j] = i*j;
//        }
//    }
//    task77();
//    task78();
//    Scanner in = new Scanner(System.in);
//    char c = in.next().charAt(0);
//    if(isDigit(c))
//        System.out.print("yes");
//    else
//        System.out.print("no");
    Scanner in = new Scanner(System.in);
    char c = in.next().charAt(0);
    System.out.print(changeRegister(c));
}

public class Geom {
    public static double segmentLength(int x1, int y1, int x2, int y2) {
        return Math.pow(((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1)), 0.5);
    }
    public static double trianglePerimetr(int x1, int y1, int x2, int y2, int x3, int y3) {
        return segmentLength(x1,y1,x2,y2) + segmentLength(x1,y1,x3,y3) + segmentLength(x2,y2,x3,y3);
    }
}

public class MyMath {
    public static int min(int a, int b, int c, int d) {
        int min = a;
        if(b<min) min = b;
        if(c<min) min = c;
        if(d<min) min = d;
        return min;
    }
}

public void task73() {
    System.out.println("73. Переворот");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int M = in.nextInt();
    int[][] a = new int[M][N]; //сразу перевернутый записывать
    for(int i = N-1; i >= 0; i--) {
        for(int j = 0; j < M; j++) {
            a[j][i] = in.nextInt();
        }
    }
    for(int i = 0; i < M; i++) {
        for(int j = 0; j < N; j++) {
            System.out.print(a[i][j] + " ");
        }
        System.out.println();
    }
}

public void task74() {
    System.out.println("74. Побочная диагональ");
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[][] a = new int[n][n];
    for (int i = 0; i<n; i++) {
        for (int j = 0; j<n; j++) {
            if(i+j == n-1) a[i][j] = 1;
            if(i+j > n-1) a[i][j] = 2;
            if(i+j < n-1) a[i][j] = 0;
            System.out.print(a[i][j] + " ");
        }
        System.out.println();
    }
}

public void task75() {
    System.out.println("75. Симметрическая ли матрица?");
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[][] a = new int[n][n];
    for (int i = 0; i<n; i++) {
        for (int j = 0; j<n; j++) {
            a[i][j] = in.nextInt();
        }
    }
    boolean flag = false;
    for (int i = 0; i<n; i++) {
        for (int j = 0; j<n; j++) {
            if(a[i][j] != a[j][i]) {
                flag = true;
                break;
            }
        }
    }
    if(flag) System.out.println("no");
    else System.out.println("yes");

}

public void task77() {
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int m = in.nextInt();
    int[][] a = new int[n][m];
    int k = 0;
    for(int i = 0; i < n; i++) {
        if(i%2!=0) {
            for (int j = m - 1; j >= 0; j--) {
                a[i][j] = k;
                k++;
            }
        }
        else {
            for (int j = 0; j < m; j++) {
                a[i][j] = k;
                k++;
            }
        }
    }
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            System.out.print(a[i][j] + " ");
        }
        System.out.println();
    }
}

public void task78() {
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int size = 2 * n + 1;
    int max = size * size - 1;
    int[][] a = new int[size][size];

    int k = 0;
    int I = 0, J = 0;
    int x = n, y = n;
    a[x][y] = k;

    while (k < max) {
        if (I % 2 == 1) {
            for (int i = 0; i < I && k < max; i++) {
                x--; k++;
                a[x][y] = k;
            }
            I++;
            for (int j = 0; j < J && k < max; j++) {
                y--; k++;
                a[x][y] = k;
            }
            J++;
        } else {
            for (int i = 0; i < I && k < max; i++) {
                x++; k++;
                a[x][y] = k;
            }
            I++;
            for (int j = 0; j < J && k < max; j++) {
                y++; k++;
                a[x][y] = k;
            }
            J++;
        }
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            System.out.print(a[i][j] + " ");
        }
        System.out.println();
    }
}

public boolean isDigit(char c) {
    if(c-'0' < 10 && c-'0' >= 0)
        return true;
    return false;
}

public char changeRegister(char c) {
    if(c>=65 && 90>=c) {
        return (char)(c + 32);
    }
    if(c>=97 && 122>=c) {
        return (char)(c - 32);
    }
    return '0';
}