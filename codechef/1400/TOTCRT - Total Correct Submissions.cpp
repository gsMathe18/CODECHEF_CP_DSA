import java.util.*;

public class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            int N = sc.nextInt();

            HashMap<String, Long> map = new HashMap<>();

            // Division 3
            for (int i = 0; i < N; i++) {
                String code = sc.next();
                long count = sc.nextLong();

                map.put(code, map.getOrDefault(code, 0L) + count);
            }

            // Division 2
            for (int i = 0; i < N; i++) {
                String code = sc.next();
                long count = sc.nextLong();

                map.put(code, map.getOrDefault(code, 0L) + count);
            }

            // Division 1
            for (int i = 0; i < N; i++) {
                String code = sc.next();
                long count = sc.nextLong();

                map.put(code, map.getOrDefault(code, 0L) + count);
            }

            // Extract values and sort
            ArrayList<Long> result = new ArrayList<>(map.values());

            Collections.sort(result);

            // Print answer
            for (long value : result) {
                System.out.print(value + " ");
            }

            System.out.println();
        }

        sc.close();
    }
}