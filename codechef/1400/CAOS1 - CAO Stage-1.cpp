import java.util.*;
import java.io.*;

class Codechef {

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while(T-- > 0) {

            int r = sc.nextInt();
            int c = sc.nextInt();

            char[][] arr = new char[r][c];

            // Read the grid
            for(int i = 0; i < r; i++) {

                String s = sc.next();

                for(int j = 0; j < c; j++) {
                    arr[i][j] = s.charAt(j);
                }
            }

            int ans = 0;

            // Visit every cell
            for(int i = 0; i < r; i++) {

                for(int j = 0; j < c; j++) {

                    if(arr[i][j] == '^') {

                        int left = 0;
                        int right = 0;
                        int top = 0;
                        int bottom = 0;

                        // Count left
                        for(int k = j - 1; k >= 0 && arr[i][k] == '^'; k--) {
                            left++;
                        }

                        // Count right
                        for(int k = j + 1; k < c && arr[i][k] == '^'; k++) {
                            right++;
                        }

                        // Count top
                        for(int k = i - 1; k >= 0 && arr[k][j] == '^'; k--) {
                            top++;
                        }

                        // Count bottom
                        for(int k = i + 1; k < r && arr[k][j] == '^'; k++) {
                            bottom++;
                        }

                        // Check CPC
                        if(left >= 2 && right >= 2 &&
                           top >= 2 && bottom >= 2) {

                            ans++;
                        }
                    }
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}