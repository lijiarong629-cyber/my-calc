all: calc
calc: calc
     gcc -Wall -Wextra calc.c -o calc
clean:
    rm -f calc