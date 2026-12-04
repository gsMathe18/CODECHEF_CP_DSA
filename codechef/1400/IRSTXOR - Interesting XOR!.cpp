import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            long C = sc.nextLong();

            // Find the smallest d such that 2^d > C
            int d = 0;

            while ((1L << d) <= C) {
                d++;
            }

            // Number containing d ones in binary
            long max = (1L << d) - 1;

            // Find the highest set bit of C
            long highest = Long.highestOneBit(C);

            // Set bits of C except the highest bit
            long remaining = C ^ highest;

            // Positions where C has zero bits
            long zeroMask = max ^ C;

            // Construct A and B
            long A = highest | zeroMask;
            long B = remaining | zeroMask;

            // Maximum product
            System.out.println(A * B);
        }

        sc.close();
    }
}