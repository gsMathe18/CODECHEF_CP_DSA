import java.util.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while(T-- > 0)
        {
            int n = sc.nextInt();

            int oddCount = 0;

            for(int i = 0; i < n; i++)
            {
                long x = sc.nextLong();

                if(x % 2 != 0)
                {
                    oddCount++;
                }
            }

            System.out.println(oddCount / 2);
        }

        sc.close();
    }
}