import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.util.StringTokenizer;

class Codechef
{
    public static void main (String[] args) throws IOException
    {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String line = br.readLine();
        if (line == null) return;
        int t = Integer.parseInt(line.trim());

        StringBuilder sb = new StringBuilder();

        while (t-- > 0) {
            if (st == null || !st.hasMoreTokens()) {
                String s = br.readLine();
                if (s == null) break;
                st = new StringTokenizer(s);
            }
            long n = Long.parseLong(st.nextToken());

            // Handle edge case for N = 1 or N = 2 based on the formula
            if (n == 1) {
                sb.append(1).append("\n");
            } else if (n == 2) {
                sb.append(1).append("\n");
            } else {
                long ans = 1 + (n - 1) * (n - 2);
                sb.append(ans).append("\n");
            }
        }
        System.out.print(sb);
    }
}