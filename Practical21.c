// Practical 21: Experiment with auto, static, register, and extern variables
#include <stdio.h>

int externVar = 100;

void demoStatic();
void demoStatic() {
    static int count = 0;
    count++;
    printf("Static variable count = %d\n", count);
}

int main() {
    auto int autoVar = 10;
    register int regVar = 20;
    extern int externVar;

    printf("Auto variable     = %d\n", autoVar);
    printf("Register variable = %d\n", regVar);
    printf("Extern variable   = %d\n\n", externVar);

    demoStatic();
    demoStatic();
    demoStatic();

    return 0;
}