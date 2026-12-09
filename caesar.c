
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
void verschluessele(char text[], int k)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            if (islower(text[i]))
            {
                text[i] = (text[i] - 'a' + k) % 26 + 'a';
            }
            else if (isupper(text[i]))
            {
                text[i] = (text[i] - 'A' + k) % 26 + 'A';
            }

        }

    }

}
int main(void)
{
    char text[101];
    char eingabe[100];
    int k;

    printf("Text eingeben: ");
    fgets(text, sizeof(text), stdin);

    printf("Verschiebung eingeben: ");
    fgets(eingabe, sizeof(eingabe), stdin);
    k = atoi(eingabe);

    k = ((k % 26) + 26) % 26;

    verschluessele(text, k);

    printf("Verschluesselter Text: %s\n", text);

    return 0;
}
// Created by zahra on 12/8/2026.
//
