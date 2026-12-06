// Reference practice program for LeetCode 1281.
// This standalone version uses main and Scanner; the LeetCode method version
// is in solutions/01281-subtract-product-and-sum.md.
import java.util.Scanner;

public class LeetCode1281 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();

        int product = 1;
        int sum = 0;

        while (n > 0) {
            int digit = n % 10;
            product = product * digit;
            sum = sum + digit;
            n = n / 10;
        }

        System.out.println(product - sum);
        input.close();
    }
}
