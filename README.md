# Moving Average Filter

Smooth numeric samples with a fixed-size rolling window. The program prints a result only after a full window is available.

## Build

```sh
c++ -std=c++17 -Wall -Wextra moving_average.cpp -o moving_average
```

## Example

```sh
printf '3 5 2 4 6 8 10\n' | ./moving_average
```

Expected result after the prompt:

```text
Sample 3: 4.00
Sample 4: 6.00
Sample 5: 8.00
```
