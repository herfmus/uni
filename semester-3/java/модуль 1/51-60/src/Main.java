import java.util.*;
void main() {
    //MassReverse();
    //MostPopular();
    //task53();
    //task54();
    //task55();
    //task56();
    //task57();
    //task58();
    //task59();
    task60();
}

public void MassReverse() {
    System.out.println("51. Разворот массива");
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[] a = new int[n];
    for (int i = 0; i < n; i++) a[i] = in.nextInt();
    for (int l = 0, r = n - 1; l < r; l++, r--) {
        int t = a[l];
        a[l] = a[r];
        a[r] = t;
    }
    for (int i = 0; i < a.length; i++) System.out.print((i == 0 ? "" : " ") + a[i]);
    System.out.println();
}

public void MostPopular() {
    System.out.println("52. Самый популярный");
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[] a = new int[n];
    int[] b = new int[n];
    for (int i = 0; i < n; i++) {
        b[i] = 0;
        a[i] = in.nextInt();
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                b[i]++;
            }
        }
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        if(b[i]>k) k = b[i];
    }
    for (int i = 0; i < n; i++)
        if(b[i]==k) {
            System.out.println(a[i]);
            break;
        }
}

public void task53() {
    System.out.println("53. Отрицательные - налево!");
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[] ar = new int[n];
    for (int i = 0; i < n; i++) {
        ar[i] = in.nextInt();
    }
    int[] AR = new int[n];
    int j = 0;
    for (int i = 0; i < n; i++) {
        if(ar[i]<0) {
            AR[j] = ar[i];
            j++;
        }
    }
    for (int i = 0; i < n; i++) {
        if(ar[i]>=0) {
            AR[j] = ar[i];
            j++;
        }
    }
    for (int i = 0; i < n; i++) {
        System.out.print(AR[i] + " ");
    }
}

public void task54() {
    System.out.println("54. Двоичная запись");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    String B = new StringBuilder(Integer.toBinaryString(N)).reverse().toString();
    System.out.println(B);
}

public void task55() {
    System.out.println("55. Потерянная карточка");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[] ar = new int[N-1];
    for(int i = 0; i < N-1; i++) {
        ar[i] = in.nextInt();
    }
    for(int i = 1; i < N+1; i++) {
        boolean flag = false;
        for(int j = 0; j < N-1; j++) {
            if(ar[j] == i) {
                flag = true;
            };
        }
        if(!flag) {
            System.out.println(i);
            break;
        }
    }
}

public void task56() {
    System.out.println("56. Квадратные таблицы");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int[][] Vas = new int[N][N];
    int[][] Pet = new int[N][N];
    int k = 0;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            k+=1;
            Vas[i][j] = k;
            Pet[j][i] = k;
        }
    }
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            if(Vas[i][j] == Pet[i][j])
                System.out.print(Vas[i][j] + " ");
        }
    }
}

public void task57() {
    System.out.println("57. Факториал");
    Scanner in = new Scanner(System.in);
    int N = in.nextInt();
    int factorial = 1;
    for(int i = 1; i < N + 1; i++) {
        factorial*=i;
    }
    System.out.println(factorial);
}

public void task58() {
    System.out.println("58. Двойной переворот");
    Scanner in = new Scanner(System.in).useLocale(Locale.US);
    int n = in.nextInt();
    int[] a = new int[n];
    for (int i = 0; i < n; i++) a[i] = i + 1;
    for (int k = 0; k < 2; k++) {
        int l = in.nextInt() - 1, r = in.nextInt() - 1;
        while (l < r) {
            int t = a[l];
            a[l++] = a[r];
            a[r--] = t;
        }
    }
    for (int i = 0; i < a.length; i++) System.out.print((i == 0 ? "" : " ") + a[i]);
    System.out.println();
}

public void task59() {
    System.out.println("59. [0], A[2], A[4], ...");
    Scanner in = new Scanner(System.in).useLocale(Locale.US);
    int n = in.nextInt();
    int[] a = new int[n];
    for (int i = 0; i < n; i++) {
        a[i] = in.nextInt();
        if(i%2==0) System.out.print(a[i] + " ");
    }
}

public void task60() {
    System.out.println("60. Четные");
    Scanner in = new Scanner(System.in).useLocale(Locale.US);
    int n = in.nextInt();
    int[] a = new int[n];
    for (int i = 0; i < n; i++) {
        a[i] = in.nextInt();
        if(a[i]%2==0) System.out.print(a[i] + " ");
    }
}