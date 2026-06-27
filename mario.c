#include <cs50.h>
#include <stdio.h>

int height(void);
void draw(int n);

int main(void)
{
    draw(height());
}

int height(void)
{
    int h;
    do
    {
        h = get_int("Height: ");
    }
    while (h < 1);
    return h;
}

void draw(int n)
{
    for (int i = 1; i <= n; i++)
    {
        // makes the space before
        for (int s = n - i; s > 0; s--)
        {
            printf(" ");
        }

        // first pyramid
        for (int j = 1; j <= i; j++)
        {
            printf("#");
        }

        // space in between
        printf("  ");

        // second pyramid
        for (int k = 1; k <= i; k++)
        {
            printf("#");
        }
        printf("\n");
    }
}
