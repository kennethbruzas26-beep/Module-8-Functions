
#include <stdio.h>

Void tryToDouble(int num);

Int main(void) {
    Int num = 7;

    Printf(“Before calling tryToDouble: num = %d\n”, num);
    tryToDouble(num);
    printf(“After calling tryToDouble: num = %d\n”, num);

    return 0;
}

Void tryToDouble(int num) {
    Num = num * 2;
    Printf(“Inside tryToDouble, doubled value = %d\n”, num);
}
