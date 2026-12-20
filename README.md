# Number Pattern Generator Using Nested Loops

This C mini project prints ten number patterns in the terminal. Choose a pattern, enter a row count from **1 to 9**, and the program prints the result before returning to the menu. Enter **0** to exit.

## Project Objectives

- Use nested loops to control how many numbers and spaces appear in each row.
- Compare patterns that restart the counter on each row with patterns that continue counting, such as Floyd’s triangle.
- Keep each pattern in a separate C function so it can be tested independently.
- Reject invalid choices and row counts, then let the user try again without restarting the program.

## Team Members

| Name | Roll Number |
| --- | --- |
| AHAMED THAAHAA R | 7376261EC112 |
| PONKUMAR S S | 7376261EC331 |
| SANTHOSH D | 7376261EC391 |

## Build and run

Open a terminal in the folder containing [number_pattern_generator.c](number_pattern_generator.c). With GCC installed, compile the program using the command below.

```sh
gcc -std=c17 -Wall -Wextra number_pattern_generator.c -o pattern
```

Run `.\pattern.exe` in Windows PowerShell or `./pattern` on Linux or macOS.

## Menu

| Choice | Pattern | Choice | Pattern |
| --- | --- | --- | --- |
| 1 | Increasing number triangle | 6 | Binary triangle |
| 2 | Inverted number triangle | 7 | Palindrome number pyramid |
| 3 | Repeated number triangle | 8 | Number diamond |
| 4 | Number pyramid | 9 | Hollow number square |
| 5 | Floyd’s triangle | 10 | Pascal’s triangle |

## How the nested loops work

A `switch` selects the function for each pattern. The outer loop controls the rows. Inner loops print the spaces and numbers within each row. For a diamond, the program prints the widest row once, then decreases the row width to form the lower half.

## Example run in VS Code

### Floyd’s triangle

Enter `5` and then `4`. Each row contains one more number than the previous row. The counter continues across rows, so the fourth row ends at 10.

![VS Code showing option 5 and four rows of Floyd’s triangle from 1 to 10](pattern5.png)

### Exit

When the menu returns, enter `0`. The program prints “Thank you for using the program!” and exits.

![VS Code showing option 0 and the closing message](exit.png)

## Future Enhancements

- Support more than nine rows by adjusting column widths to fit the largest number in each pattern.
- Check for integer overflow before multiplying coefficients in Pascal’s triangle and warn the user if the requested size is too large.
- Let users save a pattern as a text file while preserving the spacing shown in the terminal.
