#include <iostream>
using namespace std;

void printFibonacci(int n) {
    static int n1 = 0, n2 = 1, n3;

    if(n > 0) {
        n3 = n1 + n2;
        n1 = n2;
        n2 = n3;

        cout << n3 << " ";

        printFibonacci(n - 1);
    }
}

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    if(n <= 0) {
        cout << "Enter a positive number.";
        return 0;
    }
    cout << "Fibonacci Series: ";

    if(n == 1){
        cout << "0";
    } else {
        cout << "0 1 ";
        printFibonacci(n - 2);
    }
    cout << endl;
    return 0;
}

























/*

EXPERIMENT NO: 1(B)

TITLE:
Fibonacci Series using Recursion.


AIM:

To implement a recursive program to generate
Fibonacci numbers and analyse its step count.


THEORY:

1. Fibonacci series is a sequence of numbers in
   which each number is obtained by adding the
   previous two numbers.

2. The first two Fibonacci numbers are 0 and 1.

3. Example:
   0, 1, 1, 2, 3, 5, 8, 13, 21, 34.

4. Formula:
   F(n) = F(n-1) + F(n-2)

5. Base Conditions:
   F(0) = 0
   F(1) = 1

6. Recursion is a programming technique in which
   a function calls itself repeatedly until a
   base condition is satisfied.

7. A base condition is used to terminate recursion
   and prevent infinite recursive calls.

8. Static variables retain their values between
   multiple function calls.

9. In this program, static variables are used to
   preserve the previous two Fibonacci numbers.

10. The first two numbers are printed directly,
    and the remaining numbers are generated
    using recursive function calls.


ALGORITHM:

Step 1: Start.

Step 2: Accept the number of terms n from the user.

Step 3: If n <= 0, display an error message
        and terminate the program.

Step 4: If n == 1, print 0.

Step 5: Otherwise, print the first two numbers,
        0 and 1.

Step 6: Call printFibonacci(n - 2).

Step 7: Initialise static variables n1 = 0
        and n2 = 1.

Step 8: If n > 0, perform the following operations:

        a) Calculate n3 = n1 + n2.
        b) Update n1 = n2.
        c) Update n2 = n3.
        d) Print n3.
        e) Call printFibonacci(n - 1).

Step 9: Stop recursion when n becomes 0.

Step 10: Stop.


TIME AND SPACE COMPLEXITY:

Time Complexity: O(n)

Reason:
Only one recursive call is made at each step.

Auxiliary Space Complexity: O(n)

Reason:
Recursive function calls require call stack memory.

Recurrence Relation:
T(n) = T(n-1) + O(1)

Step Count:
For n >= 2 total terms, n - 2 Fibonacci additions
are performed.

Total Function Calls:
n - 1 calls, including the final stopping call,
for n >= 2 total terms.


EXAMPLE:

Input: 6

Output:
Fibonacci Series: 0 1 1 2 3 5


ADVANTAGES:

1. Easy to understand recursive logic.
2. Does not require a loop.
3. Generates the Fibonacci series in linear time.
4. Avoids repeated Fibonacci calculations.
5. Uses static variables to preserve previous values.


LIMITATIONS:

1. Requires additional call stack memory.
2. Stack overflow may occur for deep recursion.
3. Integer overflow may occur for large numbers.
4. Static variables retain their values even after
   the recursive function completes.
5. The program does not explicitly display
   the step count.


APPLICATIONS:

1. Mathematical calculations.
2. Fibonacci search technique.
3. Algorithm analysis.
4. Mathematical pattern generation.
5. Understanding recursive algorithms.


CONCLUSION:

Successfully implemented the Fibonacci series
using the recursive approach.


================ VIVA QUESTIONS ================

Q1. What is Fibonacci series?
Ans: A sequence in which every number after the first
     two is the sum of the previous two numbers.

Q2. What are the first 10 Fibonacci numbers?
Ans: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34.

Q3. What is the Fibonacci formula?
Ans: F(n) = F(n-1) + F(n-2).

Q4. What is recursion?
Ans: A programming technique in which a function
     calls itself until a base condition is satisfied.

Q5. What is a base condition?
Ans: A condition used to terminate recursive calls.

Q6. What is the base condition in this program?
Ans: Recursion stops when n becomes 0 or less.

Q7. What is a static variable?
Ans: A variable that is initialised only once and
     retains its value between function calls.

Q8. Why are static variables used in this program?
Ans: To preserve the previous two Fibonacci numbers
     between recursive calls.

Q9. What happens if we remove the static keyword?
Ans: n1 and n2 are reset to 0 and 1 during every call,
     so the correct Fibonacci series is not generated.

Q10. Why do we call printFibonacci(n - 2)?
Ans: Because the first two numbers, 0 and 1,
     are already printed.

Q11. Why do we call printFibonacci(n - 1)?
Ans: Because one Fibonacci number is generated
     during each recursive step.

Q12. What is the time complexity of this program?
Ans: O(n).

Q13. What is the auxiliary space complexity?
Ans: O(n), because of the recursive call stack.

Q14. Why is the time complexity not O(2^n)?
Ans: Because this program makes only one recursive
     call at each step instead of two.

Q15. What is a call stack?
Ans: A memory structure that stores information
     about active function calls.

Q16. What happens if there is no base condition?
Ans: Recursion may continue indefinitely and
     cause stack overflow.

Q17. What is step count?
Ans: The number of times a selected basic operation
     is performed during algorithm execution.

Q18. How many Fibonacci additions are performed?
Ans: n - 2 additions, for n >= 2 total terms.

Q19. Which approach requires less auxiliary memory?
Ans: The non-recursive or iterative approach.

Q20. What is Fibonacci search?
Ans: A searching technique that uses Fibonacci
     numbers to divide a sorted array into
     smaller portions.

Q21. What is direct recursion?
Ans: When a function directly calls itself.

Q22. What is indirect recursion?
Ans: When a function calls another function that
     eventually calls the original function.

Q23. Which type of recursion is used in this code?
Ans: Direct recursion and tail recursion.

Q24. What is tail recursion?
Ans: Recursion in which the recursive call is
     the last operation performed by the function.

Q25. Can Fibonacci series be generated without recursion?
Ans: Yes, by using a for loop or while loop.

*/
