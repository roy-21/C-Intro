#include <stdio.h>

int main()
{
    int pass;
    while (scanf("%d/n", &pass))
    {
        if (pass == 1999)
        {
            printf("Correct\n");
            break;
        }

        else
        {
            printf("Wrong\n");
        }
    }

    return 0;
}









// python code-----------


// while True:
//     try:
//         password = int(input())
//         if password == 1999:
//             print("Correct")
//             break
//         else:
//             print("Wrong")
//     except EOFError:
//         break
