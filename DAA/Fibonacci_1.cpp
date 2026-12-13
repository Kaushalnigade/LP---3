#include <iostream>
using namespace std; 

int main(){
    
    int n1 = 0, n2 = 1, n3, i, number;

    cout << "Enter the number of Elements :- ";
    cin >> number;

    cout << n1 << " " << n2 << " ";

    for(i = 2; i < number; i++){
        n3 = n1 + n2;
        cout << n3 << " ";

        n1 = n2;
        n2 = n3;
    }

    return 0;
}






















/*

EXPERIMENT NO: 1(A)

TITLE:
Fibonacci Series without Recursion.

AIM:
To implement a non-recursive program to generate
Fibonacci numbers and analyse its step count.

THEORY:

1. Fibonacci series is a sequence of numbers in which
   each number is the sum of the previous two numbers.

2. The first two Fibonacci numbers are 0 and 1.

3. Example:
   0, 1, 1, 2, 3, 5, 8, 13, 21, 34.

4. Formula:
   F(n) = F(n-1) + F(n-2)

5. Base Conditions:
   F(0) = 0
   F(1) = 1

6. Fibonacci series can be implemented using:
   a) Recursive method
   b) Non-recursive method

7. In the non-recursive method, a loop is used to
   generate the Fibonacci numbers without calling
   a function repeatedly.


ALGORITHM:

Step 1: Start.

Step 2: Initialise n1 = 0 and n2 = 1.

Step 3: Accept the number of terms from the user.

Step 4: Print the first two numbers, 0 and 1.

Step 5: Run a loop from i = 2 to number - 1.

Step 6: Calculate n3 = n1 + n2.

Step 7: Print n3.

Step 8: Update n1 = n2 and n2 = n3.

Step 9: Repeat until all numbers are generated.

Step 10: Stop.


TIME AND SPACE COMPLEXITY:

Time Complexity: O(n)
Reason: A single loop is executed.

Auxiliary Space Complexity: O(1)
Reason: A fixed number of variables are used.

Step Count:
For n >= 2, the loop executes n - 2 times.
The addition operation is performed n - 2 times.


EXAMPLE:

Input: 6
Output: 0 1 1 2 3 5


ADVANTAGES:

1. Easy to understand and implement.
2. Requires constant auxiliary memory.
3. No recursive function calls.
4. Generates the series in linear time.
5. Avoids recursion stack overhead.


LIMITATIONS:

1. This code prints both 0 and 1 even if the
   user enters 0 or 1.
2. Integer overflow can occur for large inputs.
3. The program does not explicitly display
   the step count.


APPLICATIONS:

1. Mathematical calculations.
2. Fibonacci search technique.
3. Algorithm analysis.
4. Computer graphics.
5. Mathematical pattern generation.


CONCLUSION:

Successfully implemented the Fibonacci series
using the non-recursive approach.


================ VIVA QUESTIONS ================

Q1. What is Fibonacci series?
Ans: A sequence in which every number after the first
     two is the sum of the previous two numbers.

Q2. What are the first 10 Fibonacci numbers?
Ans: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34.

Q3. What is the Fibonacci formula?
Ans: F(n) = F(n-1) + F(n-2).

Q4. Which approach is used in this program?
Ans: Iterative or non-recursive approach.

Q5. Why does the loop start from 2?
Ans: Because the first two numbers are already printed.

Q6. What is the time complexity?
Ans: O(n).

Q7. What is the auxiliary space complexity?
Ans: O(1).

Q8. Why is the space complexity O(1)?
Ans: A fixed number of variables are used regardless
     of the input size.

Q9. What is recursion?
Ans: A technique in which a function calls itself.

Q10. What is iteration?
Ans: Repeated execution of statements using a loop.

Q11. What is step count?
Ans: The number of times a selected basic operation
     is executed by an algorithm.

Q12. How many times does the loop execute?
Ans: n - 2 times, for n >= 2.

Q13. Why do we update n1 and n2?
Ans: To store the latest two Fibonacci numbers for
     calculating the next number.

Q14. What is Fibonacci search?
Ans: A searching technique that uses Fibonacci numbers
     to divide a sorted array into smaller portions.

Q15. Which approach requires less auxiliary memory?
Ans: Iterative approach, compared to ordinary recursion.

Q16. Is an array required in this program?
Ans: No, only the previous two numbers are required.

Q17. What is integer overflow?
Ans: It occurs when a calculated value exceeds the
     range of its integer data type.

Q18. Can we use a while loop instead of a for loop?
Ans: Yes, both can generate the Fibonacci series.

Q19. What is the difference between Fibonacci
     series and factorial?
Ans: Fibonacci adds the previous two terms,
     while factorial multiplies consecutive integers.

Q20. Does this program use dynamic programming?
Ans: No, it directly generates the series using
     iteration and the previous two values.

*/
