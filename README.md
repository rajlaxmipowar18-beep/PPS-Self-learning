# 💻 Programming Through Problem Solving-Self Learning Module

Welcome to my repository for the "Programming Through Problem Solving (PPS)"coursework! This repository contains C progrms covering file handling,AI- assisted debugging, and version control workflows.


## 👨‍🎓 Student Details

- **Student Name:** Rajlaxmi Powar
- **Roll Number:** 30
- **Course Name:** Programming Through Problem Solving (PPS)
- **Branch/Department:** Computer Science Engineering (B-Tech)
- **Division:** A
- **Academic Year:** 2026-2027
- **Github:**https://github.com/rajlaxmipowar18-beep/PPS-Self-learning


## 🗂️Repository Structure

- `assignment1_a.c` - Syntax error fix (missing ; and &)
- `assignment1_b.c` - Logical error fix (= vs >=)
- `assignment1_c.c` - Infinite loop fix (count++ → count--)
- `assignment2.c` - Basic File I/O (Write & Read)
- `assignment3.c` - Multiple Student Records Handling via Loops
- `assignment5.c` - AI-commented version of Assignment 3

## ▶️ How to Run

```bash
gcc assignment2.c -o assignment2
./assignment2
```
### assignment1_a.c

```c
//include <stdio.h>

/*Snippet A - Syntax errors fixed:
1.Missing semicolon after "int age"
2.scanf needs the address of the variable: &age */

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);

    return 0;
}

### assignment1_b.c

```c

#include <stdio.h>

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





 
