import java.util.*;

class Codechef {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int T = sc.nextInt();

        while (T-- > 0) {

            int n = sc.nextInt();
            String s = sc.next();

            int[] freq = new int[26];

            for (int i = 0; i < n; i++) {
                char ch = s.charAt(i);
                freq[ch - 'a']++;
            }

            int oddCount = 0;
            int distinct = 0;

            for (int i = 0; i < 26; i++) {
                if (freq[i] > 0) {
                    distinct++;
                }
                if (freq[i] % 2 != 0) {
                    oddCount++;
                }
            }
            
            if (oddCount >= 2) {
                System.out.println(0);
            }
            else if (oddCount == 0) {
                System.out.println(1);
            }
            else if (distinct == 1) {
                System.out.println(2);
            }
            else {
                System.out.println(1);
            }
        }
        sc.close();
    }
}