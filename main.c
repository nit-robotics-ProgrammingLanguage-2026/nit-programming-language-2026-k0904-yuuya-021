#include <stdio.h>

int main(void)
{
    char text[100];
    int index;

    scanf("%s", text);

    /* 文字列の終端('\0')まで1文字ずつ走査して大文字と小文字を反転する */
    for (index = 0; text[index] != '\0'; index++)
    {
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            /* ASCIIコードでは 'a'(97) と 'A'(65) の差が32であるため、32を引くと小文字が大文字になる */
            text[index] -= 32;
        }
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            /* ASCIIコードでは大文字に32を足すと対応する小文字に変換される */
            text[index] += 32;
        }
    }

    printf("%s", text);
    return 0;
}
