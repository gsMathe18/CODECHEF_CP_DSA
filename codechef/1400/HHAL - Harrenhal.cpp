import java.util.*;
import java.io.*;

class Codechef
{
    // Helper function to check if a string is a palindrome
    static boolean isPalindrome(String s) {
        int left = 0;
        int right = s.length() - 1;
        while (left < right) {
            if (s.charAt(left) != s.charAt(right)) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

    public static void main (String[] args) throws java.lang.Exception
    {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String tStr = br.readLine();
        if (tStr == null) return;
        
        int t = Integer.parseInt(tStr.trim());
        
        while (t-- > 0) {
            String h = br.readLine().trim();
            
            // If the string is already a palindrome, answer is 1
            if (isPalindrome(h)) {
                System.out.println(1);
            } else {
                // Otherwise, we can always do it in 2 moves
                System.out.println(2);
            }
        }
    }
}