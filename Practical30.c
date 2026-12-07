#include<stdio.h>
#include<string.h>

void reverse(char s[])
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while(i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main()
{
    char s1[50], s2[50];
    int ch, r;

    do
    {
        printf("\n1.Length 2.Copy 3.Concat 4.Compare 5.Reverse 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter string: ");
                scanf("%s", s1);
                printf("Length = %d\n", strlen(s1));
                break;
            case 2:
                printf("Enter string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 3:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("After concat = %s\n", s1);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                r = strcmp(s1, s2);
                if(r == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter string: ");
                scanf("%s", s1);
                reverse(s1);
                printf("Reverse = %s\n", s1);
                break;
            case 6:
                printf("Bye\n");
                break;
            default:
                printf("Wrong choice\n");
        }
    } while(ch != 6);

    return 0;
}
