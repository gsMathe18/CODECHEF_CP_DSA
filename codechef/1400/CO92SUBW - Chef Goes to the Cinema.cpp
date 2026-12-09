import java.util.*;

public class Main {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int T = sc.nextInt();

        while (T-- > 0) {
            long X = sc.nextLong();
            long n = 0;
            while ((n + 1) * (n + 2) / 2 <= X) {
                n++;
            }
            
            long current = n * (n + 1) / 2;

            long next = (n + 1) * (n + 2) / 2;

            long t1 = X;

            long t2 = n + (X - current);

            long t3 = (n + 1) + (next - X);

            long answer = Math.min(t1, Math.min(t2, t3));

            System.out.println(answer);
        }

        sc.close();
    }
}