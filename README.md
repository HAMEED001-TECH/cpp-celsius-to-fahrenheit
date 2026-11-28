# C++ Celsius to Fahrenheit Converter

This beginner-friendly C++17 program converts temperatures from Celsius to Fahrenheit.

## Formula

```text
F = C * 9.0 / 5.0 + 32.0
```

The program uses `double` values, accepts negative and decimal temperatures, validates non-numeric input, and continues until the user enters `q`.

## Compile

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o celsius2fahrenheit
```

## Run

```bash
./celsius2fahrenheit
```

Enter one Celsius temperature at a time. Enter `q` to quit.

## Sample output

```text
Celsius to Fahrenheit Converter
Enter temperatures in Celsius (or 'q' to quit).
Enter a Celsius temperature: 0
0.00 C = 32.00 F
Enter a Celsius temperature: 100
100.00 C = 212.00 F
Enter a Celsius temperature: -40
-40.00 C = -40.00 F
Enter a Celsius temperature: 37
37.00 C = 98.60 F
Enter a Celsius temperature: 36.6
36.60 C = 97.88 F
Enter a Celsius temperature: abc
Error: please enter a number or 'q' to quit.
Enter a Celsius temperature: q
Goodbye!
```
