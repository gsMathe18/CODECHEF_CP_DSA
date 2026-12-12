class Solution {
    public boolean canMakeSubsequence(String s, String t) {

        int a = 0, b = 0, n = s.length();
        for (char c : t.toCharArray()) {
            if (a < n && c == s.charAt(a)) a++;
            a = Math.max(a, b + 1);
            if (b < n && c == s.charAt(b)) b++;
            if (a == n) return true;
        }
        return false;













    //     if (s.length() > t.length()) {
    //         return false;
    //     }

    //     char[] arr = s.toCharArray();

    //     for (int i = 0; i < arr.length; i++) {
    //         char original = arr[i];
    //         for (char ch = 'a'; ch <= 'z'; ch++) {
    //             arr[i] = ch;
    //             if (isSubsequence(arr, t)) {
    //                 return true;
    //             }
    //         }
    //         arr[i] = original;
    //     }
    //     return isSubsequence(s.toCharArray(), t);
    // }
    // private boolean isSubsequence(char[] s, String t) {
    //     int i = 0;
    //     for (int j = 0; j < t.length() && i < s.length; j++) {
    //         if (s[i] == t.charAt(j)) {
    //             i++;
    //         }
    //     }
    //     return i == s.length;
    }
}