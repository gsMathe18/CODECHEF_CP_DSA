import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while(T-- > 0)
        {
            long n = sc.nextLong();
            long k = sc.nextLong();

            boolean condition1 = (n >= 2 * k);

            boolean sumOdd = (n % 4 == 1 || n % 4 == 2);

            boolean kOdd = (k % 2 == 1);

            boolean condition2 = (sumOdd == kOdd);

            if(condition1 && condition2)
            {
                System.out.println("YES");
            }
            else
            {
                System.out.println("NO");
            }
        }

        sc.close();
    }
}