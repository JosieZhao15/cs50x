#include <stdio.h>
#include <cs50.h>

int calculate_coins(int cents, int coin_value)
{
    return cents / coin_value;
}


int change_calculator(void)
{
    
    int change_cents;
    do
    {
        change_cents = get_int("Change owed: ");
    } while (change_cents <= 0);

    int coins = 0;

    int quarters = calculate_coins(change_cents, 25);
    coins += quarters;
    change_cents %= 25;

    int dime = calculate_coins(change_cents, 10);
    coins += dime;
    change_cents %= 10;

    int nickle = calculate_coins(change_cents, 5);
    coins += nickle;
    change_cents %= 5;

    coins += change_cents;

    printf("%i\n", coins);

}

int main(void)
{
    change_calculator();
}