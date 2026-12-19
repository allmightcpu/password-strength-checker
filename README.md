\# Password Strength Checker



\## Overview



An educational command-line password strength checker written in C++. It evaluates passwords based on length, uppercase and lowercase letters, digits, and special characters using a weighted scoring system. Passwords are classified as Weak, Moderate, or Strong based on their score.


\## Features



\- Password length validation.

\- Uppercase and lowercase letter detection.

\- Digit and special character detection.

\- Weighted scoring and strength classification.

\- Support for passwords containing spaces.

## Technologies Used



\- \*\*C++\*\* — Core programming language.

\- \*\*C++ Standard Library\*\* — String processing and character classification.

\- \*\*Git\*\* — Version control.

\- \*\*G++ Compiler\*\* — Source code compilation.

\- \*\*Windows Command Prompt\*\* — Development and testing environment.

## Installation



\### Prerequisites



\- A C++ compiler (G++ recommended).

\- No external libraries are required.



\### Compilation



Open a terminal in the project directory and run:



```bash

g++ -Wall -Wextra main.cpp -o checker.exe

```



\## Usage



Run the program using Windows Command Prompt:



```cmd

checker.exe

```



Enter a test password. The program will display the validation results, a score out of 8, and a strength classification.



Use test passwords only. Do not enter real account passwords.

## Testing



The application was manually tested using the following testing methods:



\- Functional testing.

\- Boundary value testing.

\- Edge case testing.

\- Regression testing.



\### Sample Test Cases



| Test Input | Expected Score | Classification |

|---|---|---|

| Empty input | 0/8 | Weak |

| abc | 1/8 | Weak |

| Abc1 | 3/8 | Weak |

| Abc1! | 4/8 | Moderate |

| abcdefghijklmnop | 5/8 | Moderate |

| Abcdefghijklmnop | 6/8 | Strong |

| Blue Sky Green Ocean! | 7/8 | Strong |

| CyberSecurity26! | 8/8 | Strong |



All listed test cases passed during manual testing.

## Limitations



\- Uses a simplified heuristic scoring system.

\- Does not check passwords against known data breaches.

\- Does not detect common password patterns or dictionary words.

\- Does not estimate actual password cracking time.

\- Character analysis is not fully Unicode-aware.



This project is intended for educational purposes and should not be used as a definitive measure of password security.

