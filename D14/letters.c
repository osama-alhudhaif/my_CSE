#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Word: ");
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // حرف صغير: رقمه بين a و z
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            printf("%c small %i\n", s[i], s[i]);
        }
        // حرف كبير: رقمه بين A و Z
        else if (s[i] >= 'A' && s[i] <= 'Z')
        {
            printf("%c capital %i\n", s[i], s[i]);
        }
        // غير كذا: مو حرف
        else
        {
            printf("%c other %i\n", s[i], s[i]);
        }
    }
}