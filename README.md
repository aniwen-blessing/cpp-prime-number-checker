# C++ Prime Number Checker

A beginner-friendly C++17 command-line program that checks whether an integer is prime. Enter several numbers in a row; type `q` when you are finished.

## Method

Numbers less than 2 are not prime. For all other numbers, the program tests possible divisors starting at 2 and stops when the divisor is greater than the square root of the number. The loop condition `divisor <= number / divisor` is equivalent to checking `divisor * divisor <= number`, while avoiding multiplication overflow. The number and divisor use `long long`.

If the input is not a whole integer, the program prints an error and prompts again.

## Compile

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o primecheck
```

## Run

```sh
./primecheck
```

On Windows, run `primecheck.exe` instead.

## Sample output

```text
Enter an integer (or q to quit): -7
Not prime
Enter an integer (or q to quit): 0
Not prime
Enter an integer (or q to quit): 1
Not prime
Enter an integer (or q to quit): 2
Prime
Enter an integer (or q to quit): 3
Prime
Enter an integer (or q to quit): 4
Not prime
Enter an integer (or q to quit): 17
Prime
Enter an integer (or q to quit): 25
Not prime
Enter an integer (or q to quit): 97
Prime
Enter an integer (or q to quit): 100
Not prime
Enter an integer (or q to quit): 7919
Prime
Enter an integer (or q to quit): abc
Error: please enter a whole integer or q to quit.
Enter an integer (or q to quit): q
Goodbye!
```
