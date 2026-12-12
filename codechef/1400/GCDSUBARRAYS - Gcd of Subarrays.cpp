import java.util.*;

public class Main {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            long N = sc.nextLong();
            long K = sc.nextLong();

            // Total number of subarrays
            long total = N * (N + 1) / 2;

            // Check whether construction is possible
            if (K < total) {

                System.out.println(-1);

            } else {

                // Calculate the last element
                long X = K - total + 1;

                // Print first N-1 elements as 1
                for (int i = 1; i < N; i++) {
                    System.out.print("1 ");
                }

                // Print the last element
                System.out.println(X);
            }
        }

        sc.close();
    }
}