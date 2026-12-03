/*
Experiment with auto, static, register, and extern variables.
  */
#include <stdio.h>

/* extern declaration: tells the compiler 'sharedCounter' is defined elsewhere */
extern int sharedCounter;

/* Global definition that satisfies the 'extern' declaration above */
int sharedCounter = 100;

void demonstrateStorageClasses(int callNumber) {
    /* auto: automatic storage duration; re-created and re-initialized on every call */
    auto int autoVar = 10;

    /* static: static storage duration; initialized once and retains value across calls */
    static int staticVar = 10;

    /* register: hint to store in a CPU register for fast access (cannot take address with '&') */
    register int loopSum = 0;
    for (int i = 1; i <= callNumber; i++) {
        loopSum += i;
    }

    /* Modify variables to observe persistence vs. reset */
    autoVar += 5;
    staticVar += 5;
    sharedCounter += 10;

    printf("--- Call #%d ---\n", callNumber);
    printf("autoVar      = %d (resets/re-inits per call)\n", autoVar);
    printf("staticVar    = %d (retains value across calls)\n", staticVar);
    printf("register sum = %d (fast loop accumulator; &loopSum is disallowed)\n", loopSum);
    printf("sharedCounter= %d (extern global modified in function)\n\n", sharedCounter);
}

int main(void) {
    printf("Initial extern sharedCounter = %d\n\n", sharedCounter);

    for (int call = 1; call <= 3; call++) {
        demonstrateStorageClasses(call);
    }

    /* Inner block demonstrating block scope with 'auto' */
    {
        auto int blockLocal = 42;
        printf("Inside block: blockLocal = %d\n", blockLocal);
    }
    /* blockLocal no longer exists outside the { ... } block */

    printf("Final extern sharedCounter = %d\n", sharedCounter);
    return 0;
}
