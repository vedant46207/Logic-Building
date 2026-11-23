
import java.util.Scanner;

class CharacterConversion
{
    public void DisplayConvert(char cValue)
    {
        if (cValue >= 'a' && cValue <= 'z')
        {
            System.out.println((char)(cValue - 32));
        }
        else if (cValue >= 'A' && cValue <= 'Z')
        {
            System.out.println((char)(cValue + 32));
        }
        else
        {
            System.out.println("Invalid character");
        }
    }
}

public class program73
{
    public static void main(String[] args)
    {
        char cValue = '\0';

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter character:");
        cValue = scanner.next().charAt(0);

        CharacterConversion obj = new CharacterConversion();

        obj.DisplayConvert(cValue);
    }
}
