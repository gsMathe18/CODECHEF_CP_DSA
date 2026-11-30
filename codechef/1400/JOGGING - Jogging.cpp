import java.util.*;
import java.lang.*;
import java.io.*;

import java.util.*;

class Codechef
{
    static final long MOD = 1000000007L;

    static long power(long base, long exp) {
        long ans = 1;

        while (exp > 0) {

            if (exp % 2 == 1) {
                ans = (ans * base) % MOD;
            }

            base = (base * base) % MOD;

            exp = exp / 2;
        }

        return ans;
    }

	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            long n = sc.nextLong();
            long x = sc.nextLong();

            long ans = (x * power(2, n - 1)) % MOD;

            System.out.println(ans);
        }

        sc.close();

	}
}
