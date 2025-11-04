import java.util.Scanner;
public class numberGuesser{
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        int number = (int)(Math.random() *100 + 1);
        System.out.println("I have picked a number from 1-100, guess the number: ");
        int guess = in.nextInt();

        while(guess!=number){
            if (guess<number){
                System.out.println("The number is higher!");
            }
            else{
                System.out.println("The number is lower!");
            }
            System.out.println("Try Again: ");
            guess = in.nextInt();
        }
        System.out.println("You got it! The number was "+number);

        in.close();
    }
}