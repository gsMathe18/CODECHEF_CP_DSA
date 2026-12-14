import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);
        if (!sc.hasNextInt()) return;
        int t = sc.nextInt();
        
        while (t-- > 0) {
            int n = sc.nextInt();
            StringBuilder sb = new StringBuilder();
            
            for (int i = 1; i <= n; i++) {
                if (i == 1 || i == n) {
                    sb.append('3');
                } else {
                    sb.append('0');
                }
            }
            System.out.println(sb.toString());
        }
	}
}
