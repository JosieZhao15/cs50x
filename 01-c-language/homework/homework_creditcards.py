"""
Task Instruction:
    - make a program that figures out a credit card number is fake or real using Luhn's Algorithm
    - ask user to input card number, and keeps asking if the number is negative or 0
    - output provider names based on the following:
        - AMEX
            first 2 digits: 34, 37
            length: 15
        - MASTERCARD
            first 2 digits: 51, 52, 53, 54, or 55
            length: 16
        - VISA
            first 1 digits: 4
            length: 13, 16
    - output should print: AMEX\n, MASTERCARD\n, VISA\n, or INVALID\n

"""

card_number = int(input("Enter Credit Card Number: "))
while card_number <= 0:
    card_number = int(input("Enter Credit Card Number: "))


# extract first 2 digits
first2_digits = card_number

while first2_digits >= 100:
    first2_digits //= 10

# extract first 1 digit
first1_digit = first2_digits // 10


# luhn's algorithm
def luhns_algorithm(card_number):
    digit = 0
    digit_sum = 0
    number_length = 0

    while card_number > 0:
        
        digit = card_number % 10

        if number_length % 2 == 1:
            digit = digit * 2
            
            if digit > 9:
                digit = digit // 10 + digit % 10

        digit_sum += digit
        number_length += 1
        card_number //= 10

    return digit_sum, number_length

digit_sum, number_length = luhns_algorithm(card_number)


# identify credit card provider
if digit_sum % 10 == 0:
    if (first2_digits in (34, 37)) and number_length == 15:
        print("AMEX\n")
    elif (51 <= first2_digits <= 55) and number_length == 16:
        print("MASTERCARD\n")
    elif (first1_digit == 4) and (number_length in (13, 16)):
        print("VISA\n")
    else:
        print("INVALID\n")
else:
    print("INVALID\n")