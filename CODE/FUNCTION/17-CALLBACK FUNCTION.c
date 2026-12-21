#include <stdio.h>

void greet() {
    printf("Hello Student!");
}

void execute(void (*callback)()) {
    callback();
}

int main() {
    execute(greet);
    return 0;
}
