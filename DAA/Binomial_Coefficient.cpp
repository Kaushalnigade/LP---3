#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int binomialCoeff(int n, int k)
{
    vector<int> C(k + 1, 0);

    C[0] = 1;

    for(int i = 1; i <= n; i++)
    {
        for(int j = min(i, k); j > 0; j--)
        {
            C[j] = C[j] + C[j - 1];
        }
    }

    return C[k];
}

int main()
{
    int n = 5, k = 2;

    cout << "Value of C(" << n << "," << k << ")"
         << " is " << binomialCoeff(n, k);

    return 0;
}















/*

TITLE:
Binomial Coefficient using Dynamic Programming.


AIM:

To calculate the Binomial Coefficient C(n,k)
using Dynamic Programming.


THEORY:

1. A Binomial Coefficient represents the number
   of ways to select k objects from n objects
   without considering their order.

2. The mathematical formula is:

   C(n,k) = n! / (k! * (n-k)!)

3. Dynamic Programming is an algorithmic technique
   that solves smaller subproblems and stores
   their results to avoid repeated calculations.

4. Dynamic Programming has two main properties:

   a) Overlapping Subproblems:
      The same subproblems occur repeatedly.

   b) Optimal Substructure:
      A problem's optimal solution can be
      constructed using optimal solutions
      of smaller subproblems.

5. Binomial Coefficients have overlapping
   subproblems that can be calculated using
   Pascal's Triangle recurrence.

6. Pascal's Triangle is a triangular arrangement
   of binomial coefficients.

7. Each interior element of Pascal's Triangle
   is the sum of the two elements above it.

8. This program uses a one-dimensional DP array
   to store previously calculated coefficients.

9. The outer loop generates successive rows
   of Pascal's Triangle.

10. The inner loop updates the coefficients
    from right to left.

11. Backward traversal prevents overwriting
    previous values before they are used.

12. This program uses the bottom-up Dynamic
    Programming approach, called Tabulation.


RECURRENCE RELATION:

C(n,k) = C(n-1,k) + C(n-1,k-1)


BASE CONDITIONS:

C(n,0) = 1

Reason:
There is exactly one way to select zero objects.

C(n,n) = 1

Reason:
There is exactly one way to select all objects.


IMPORTANT VARIABLES:

n:
Total number of objects.

k:
Number of objects to select.

C[]:
Array used to store binomial coefficients.

i:
Represents the current row of Pascal's Triangle.

j:
Represents the coefficient being calculated.

C[k]:
Stores the final binomial coefficient.


IMPORTANT FUNCTIONS:

1. binomialCoeff():
   Calculates and returns the binomial coefficient.

2. memset():
   Initialises all array elements to zero.

3. min(i,k):
   Determines the starting index of the inner loop.

4. sizeof(C):
   Returns the total size of the array in bytes.


ALGORITHM:

Step 1: Start.

Step 2: Initialise the values of n and k.

Step 3: Create an array of size k+1.

Step 4: Initialise all array elements to zero.

Step 5: Set C[0] = 1.

Step 6: Run the outer loop from i = 1 to n.

Step 7: Run the inner loop from min(i,k)
        down to 1.

Step 8: Calculate the coefficient using:

        C[j] = C[j] + C[j-1]

Step 9: Repeat until all required rows
        have been calculated.

Step 10: Return C[k].

Step 11: Display the binomial coefficient.

Step 12: Stop.


EXAMPLE:

n = 5
k = 2

PASCAL'S TRIANGLE:

n = 0          1
n = 1         1 1
n = 2        1 2 1
n = 3       1 3 3 1
n = 4      1 4 6 4 1
n = 5     1 5 10 10 5 1


DRY RUN:

Iteration      C[0]    C[1]    C[2]

Initial          1       0       0
i = 1            1       1       0
i = 2            1       2       1
i = 3            1       3       3
i = 4            1       4       6
i = 5            1       5      10

Final Answer:

C(5,2) = 10


OUTPUT:

Value of C(5,2) is 10


TIME AND SPACE COMPLEXITY:

Time Complexity: O(n * k), for k >= 1.

Reason:
Two nested loops are used to calculate
the binomial coefficients.

Space Complexity: O(k)

Reason:
A one-dimensional array of size k+1 is used.


ADVANTAGES:

1. Avoids repeated calculations.
2. Easy to understand and implement.
3. Requires less memory than a 2D DP table.
4. Does not require recursive function calls.
5. Avoids calculating large factorials.
6. Stores previously calculated results.


LIMITATIONS:

1. Integer overflow may occur for large values.
2. The current program uses hardcoded inputs.
3. Input validation is not included.
4. Time complexity increases with n and k.
5. Variable-length arrays are not part of
   standard C++, although GCC supports them
   as a compiler extension.


APPLICATIONS:

1. Permutations and combinations.
2. Probability calculations.
3. Statistical analysis.
4. Binomial expansion.
5. Mathematical problem solving.
6. Combinatorial algorithms.


CONCLUSION:

Successfully implemented Binomial Coefficient
using Dynamic Programming.

The program uses a one-dimensional array and
Pascal's Triangle recurrence relation to
calculate binomial coefficients efficiently.


================ VIVA QUESTIONS ================


Q1. What is a Binomial Coefficient?

Ans: The number of ways to select k objects
     from n objects without considering order.


Q2. What is the formula for Binomial Coefficient?

Ans: C(n,k) = n! / (k! * (n-k)!)


Q3. Which algorithm is used in this experiment?

Ans: Dynamic Programming.


Q4. What is Dynamic Programming?

Ans: An algorithmic technique that solves
     smaller subproblems and stores their
     results to avoid repeated calculations.


Q5. What are the properties of Dynamic Programming?

Ans:
     1. Overlapping Subproblems.
     2. Optimal Substructure.


Q6. What are Overlapping Subproblems?

Ans: Subproblems that occur repeatedly
     while solving a larger problem.


Q7. What is Optimal Substructure?

Ans: A property in which the optimal solution
     can be constructed using optimal solutions
     of smaller subproblems.


Q8. What are the approaches of Dynamic Programming?

Ans:
     1. Memoization - Top-down approach.
     2. Tabulation - Bottom-up approach.


Q9. Which DP approach is used in this program?

Ans: Tabulation or Bottom-up approach.


Q10. What is Pascal's Triangle?

Ans: A triangular arrangement of binomial
     coefficients in which each interior
     element is the sum of the two elements
     above it.


Q11. What is the recurrence relation?

Ans: C(n,k) = C(n-1,k) + C(n-1,k-1)


Q12. What are the base conditions?

Ans:
     C(n,0) = 1
     C(n,n) = 1


Q13. Why is C[0] initialised to 1?

Ans: Because there is exactly one way
     to select zero objects.


Q14. Why is the array size k+1?

Ans: Because we need to store coefficients
     from index 0 to k.


Q15. Why is memset() used?

Ans: To initialise all array elements to zero.


Q16. What is the purpose of sizeof(C)?

Ans: To determine the total size of the
     array in bytes.


Q17. Why do we use min(i,k)?

Ans: To avoid calculating unnecessary
     coefficients and prevent accessing
     indices beyond the array size.


Q18. Why does the inner loop run backwards?

Ans: To preserve previous values and prevent
     overwriting them before they are used.


Q19. What happens if the loop runs forward?

Ans: Previously calculated values are overwritten,
     which can produce incorrect coefficients.


Q20. What does C[j] = C[j] + C[j-1] do?

Ans: It calculates the next binomial coefficient
     by adding two coefficients from the
     previous row of Pascal's Triangle.


Q21. What does C[k] represent?

Ans: The required binomial coefficient C(n,k)
     after completing all iterations.


Q22. What is the time complexity?

Ans: O(n * k), for k >= 1.


Q23. What is the space complexity?

Ans: O(k).


Q24. Why is a one-dimensional array used?

Ans: To reduce the space complexity from
     O(n * k) to O(k).


Q25. Does this program use recursion?

Ans: No. It uses iterative loops and
     bottom-up Dynamic Programming.


Q26. Can Binomial Coefficients be calculated
     using recursion?

Ans: Yes, using the recurrence relation,
     but naive recursion repeats subproblems.


Q27. What is the difference between Memoization
     and Tabulation?

Ans: Memoization uses recursion and stores
     previously calculated results.

     Tabulation uses iterative loops and
     solves smaller subproblems first.


Q28. What is the difference between permutation
     and combination?

Ans: In permutation, the order of objects matters.

     In combination, the order does not matter.


Q29. What is the value of C(5,2)?

Ans: 10.


Q30. What is the value of C(5,0)?

Ans: 1.


Q31. What is the value of C(5,5)?

Ans: 1.


Q32. What happens if k is greater than n?

Ans: The number of possible combinations is zero.


Q33. Why use Dynamic Programming instead
     of the factorial formula?

Ans: It avoids calculating large factorials
     and demonstrates how repeated subproblems
     can be solved efficiently.


Q34. What is integer overflow?

Ans: It occurs when a calculated value exceeds
     the range of its integer data type.


Q35. What are the applications of
     Binomial Coefficients?

Ans: Probability, combinations, statistics,
     binomial expansion and mathematical
     calculations.

*/