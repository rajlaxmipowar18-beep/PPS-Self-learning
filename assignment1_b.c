#include <stdio.h>

/*
Errors in the given code:

1. Assignment operator (=) is used instead of
   the equality operator (==) in the if condition.

2. marks = 40 assigns 40 to marks instead of
   comparing marks with 40.

3. Due to this error, the condition always
   evaluates to true, so the pass message is displayed.
*/

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
