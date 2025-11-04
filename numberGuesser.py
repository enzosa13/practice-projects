import random

number = random.randint(1, 100)
guess = int(input("I have picked a number from 1-100, guess the number: "))

while guess != number:
    if guess < number:
        print("Number is higher")
    else:
        print("Number is lower")
    guess = int(input("Try again: "))

print("You got the answer! It was", number)
