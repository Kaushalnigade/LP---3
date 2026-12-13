
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int n, W;

    cout << "Enter number of items: ";
    cin >> n;

    vector<int> weight(n), profit(n);

    for(int i = 0; i < n; i++)
    {
        cout << "Enter weight and profit of item " << i + 1 << ": ";
        cin >> weight[i] >> profit[i];
    }

    cout << "Enter knapsack capacity: ";
    cin >> W;

    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for(int i = 1; i <= n; i++)
    {
        for(int w = 1; w <= W; w++)
        {
            if(weight[i - 1] <= w)
            {
                dp[i][w] = max(
                    profit[i - 1] + dp[i - 1][w - weight[i - 1]],
                    dp[i - 1][w]
                );
            }
            else
            {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "Maximum Profit = " << dp[n][W] << endl;

    return 0;
}




/*

EXPERIMENT NO: 4

TITLE:
0/1 Knapsack using Dynamic Programming.


AIM:

To implement the 0/1 Knapsack problem using
Dynamic Programming to maximise profit without
exceeding the given knapsack capacity.


THEORY:

1. Knapsack is an optimisation problem in which
   each item has a weight and a profit.

2. The objective is to maximise total profit
   without exceeding the knapsack capacity.

3. In 0/1 Knapsack, every item has two choices:

   1 - Include the complete item.
   0 - Exclude the item.

4. Fractions of items cannot be selected.

5. Dynamic Programming is an algorithmic
   technique that solves smaller subproblems
   and stores their results to avoid repeated
   calculations.

6. Dynamic Programming has two main properties:

   a) Overlapping Subproblems:
      The same subproblems occur repeatedly.

   b) Optimal Substructure:
      An optimal solution can be constructed
      using optimal solutions of subproblems.

7. A two-dimensional DP table is used to store
   the maximum profit for different items
   and knapsack capacities.

8. Rows represent the number of items considered.

9. Columns represent the knapsack capacity.

10. dp[i][w] represents the maximum profit
    obtained using the first i items with
    knapsack capacity w.

11. For every item, we compare two possibilities:

    a) Include the item.
    b) Exclude the item.

12. The maximum of these possibilities is stored
    in the DP table.

13. If the item's weight exceeds the available
    capacity, the item is excluded.

14. This program uses the bottom-up approach,
    also known as tabulation.


RECURRENCE RELATION:

If weight[i-1] <= w:

dp[i][w] = max(
    profit[i-1] + dp[i-1][w-weight[i-1]],
    dp[i-1][w]
);

Otherwise:

dp[i][w] = dp[i-1][w];


BASE CONDITIONS:

dp[0][w] = 0

Reason:
If there are no items, the profit is zero.

dp[i][0] = 0

Reason:
If the capacity is zero, no positive-weight
item can be selected.


IMPORTANT VARIABLES:

n:
Total number of items.

W:
Maximum knapsack capacity.

weight[]:
Stores the weight of each item.

profit[]:
Stores the profit of each item.

i:
Represents the number of items considered.

w:
Represents the current knapsack capacity.

dp[i][w]:
Stores the maximum profit using the first
i items with capacity w.

dp[n][W]:
Stores the final maximum profit.


ALGORITHM:

Step 1: Start.

Step 2: Accept the number of items.

Step 3: Accept the weight and profit of each item.

Step 4: Accept the knapsack capacity.

Step 5: Create a DP table of size
        (n+1) x (W+1).

Step 6: Initialise all elements to zero.

Step 7: Traverse each item using the outer loop.

Step 8: Traverse each capacity using
        the inner loop.

Step 9: If the current item's weight is less
        than or equal to the current capacity:

        a) Calculate profit by including the item.

        b) Calculate profit by excluding the item.

        c) Store the maximum of both profits.

Step 10: Otherwise, exclude the item and
         copy the previous best profit.

Step 11: Repeat until the entire table is filled.

Step 12: Display dp[n][W].

Step 13: Stop.


EXAMPLE:

Item        Weight       Profit
A           1            10
B           2            15
C           3            40

Knapsack Capacity = 5


DP TABLE:

Item / Capacity   0   1   2   3   4   5

0                 0   0   0   0   0   0
A                 0  10  10  10  10  10
B                 0  10  15  25  25  25
C                 0  10  15  40  50  55


Selected Items = B and C

Total Weight = 2 + 3 = 5

Maximum Profit = 15 + 40 = 55


TIME AND SPACE COMPLEXITY:

Time Complexity: O(n * W)

Reason:
Two nested loops are used to calculate
the maximum profit for each item and capacity.

Space Complexity: O(n * W)

Reason:
A two-dimensional DP table is used.

Here:

n = Number of items.
W = Knapsack capacity.


ADVANTAGES:

1. Provides an optimal solution.
2. Avoids repeated calculations.
3. Easy to understand and implement.
4. Stores previously calculated results.
5. More efficient than brute force when
   the knapsack capacity is reasonably small.


LIMITATIONS:

1. Requires additional memory for the DP table.
2. Memory usage increases with knapsack capacity.
3. This implementation requires integer weights.
4. The program only displays maximum profit,
   not the actual selected items.
5. Large capacities may require excessive memory.
6. Input validation is not included in this code.


APPLICATIONS:

1. Resource allocation.
2. Budget optimisation.
3. Cargo loading.
4. Project selection.
5. Logistics planning.
6. Combinatorial optimisation.


CONCLUSION:

Successfully implemented the 0/1 Knapsack problem
using Dynamic Programming.

The algorithm compares the include and exclude
possibilities and stores their optimal results
in a DP table to obtain maximum profit.


================ VIVA QUESTIONS ================


Q1. What is the Knapsack problem?

Ans: An optimisation problem in which items are
     selected to maximise profit without
     exceeding the knapsack capacity.


Q2. What is 0/1 Knapsack?

Ans: A Knapsack problem in which every item
     is either completely selected or excluded.


Q3. Why is it called 0/1 Knapsack?

Ans: 0 represents excluding an item and
     1 represents including an item.


Q4. Which approach is used in this experiment?

Ans: Dynamic Programming.


Q5. What is Dynamic Programming?

Ans: An algorithmic technique that solves
     smaller subproblems and stores their
     results to avoid repeated calculations.


Q6. What are the properties of Dynamic Programming?

Ans:
     1. Overlapping Subproblems.
     2. Optimal Substructure.


Q7. What are Overlapping Subproblems?

Ans: Subproblems that occur repeatedly while
     solving a larger problem.


Q8. What is Optimal Substructure?

Ans: A property in which an optimal solution
     can be constructed using optimal solutions
     of smaller subproblems.


Q9. What are the approaches of Dynamic Programming?

Ans:
     1. Memoization - Top-down approach.
     2. Tabulation - Bottom-up approach.


Q10. Which DP approach is used in this program?

Ans: Tabulation or Bottom-up approach.


Q11. What is Memoization?

Ans: A top-down approach that uses recursion
     and stores previously calculated results.


Q12. What is Tabulation?

Ans: A bottom-up approach that uses a table
     to solve smaller subproblems first.


Q13. What is the size of the DP table?

Ans: (n+1) x (W+1).


Q14. Why is the DP table initialised to zero?

Ans: Because zero items or zero capacity
     gives zero profit for positive-weight items.


Q15. What does dp[i][w] represent?

Ans: Maximum profit using the first i items
     with knapsack capacity w.


Q16. What does dp[n][W] represent?

Ans: The final maximum achievable profit.


Q17. Why is the max() function used?

Ans: To select the better option between
     including and excluding the current item.


Q18. Why do we use weight[i-1]?

Ans: Because the item array starts from index 0,
     while the DP table starts considering items
     from row 1.


Q19. What happens if an item does not fit?

Ans: The item is excluded and the previous
     best profit is copied.


Q20. What is the time complexity?

Ans: O(n * W).


Q21. What is the space complexity?

Ans: O(n * W).


Q22. Can items be divided in 0/1 Knapsack?

Ans: No. Items must be selected completely
     or excluded completely.


Q23. Can Greedy solve 0/1 Knapsack optimally?

Ans: Not always. The Greedy method may fail
     to produce the optimal solution.


Q24. Which algorithm is used for Fractional Knapsack?

Ans: Greedy algorithm.


Q25. Which algorithms can solve 0/1 Knapsack?

Ans: Dynamic Programming, Branch and Bound,
     Backtracking and Brute Force.


Q26. Does this program use recursion?

Ans: No. It uses iterative loops and tabulation.


Q27. Why is the previous row used?

Ans: To ensure that the current item is
     selected at most once.


Q28. Can the space complexity be reduced?

Ans: Yes. A one-dimensional DP array can
     reduce the space complexity to O(W).


Q29. What is a feasible solution?

Ans: A solution satisfying all given constraints.


Q30. What is an optimal solution?

Ans: A feasible solution providing the
     best possible objective value.


Q31. What is Branch and Bound?

Ans: An optimisation technique that divides
     problems into branches and eliminates
     branches that cannot improve the solution.


Q32. What is pruning?

Ans: Eliminating branches that cannot produce
     a better solution.


Q33. What is the difference between DP
     and Branch and Bound?

Ans: DP stores solutions of subproblems in
     a table.

     Branch and Bound explores possible
     branches and eliminates unpromising
     branches using bounds.


Q34. What is pseudo-polynomial time complexity?

Ans: A complexity that depends on the numeric
     value of the input, rather than only
     the number of bits needed to represent it.

     O(n * W) Knapsack DP is pseudo-polynomial.


Q35. What are the applications of 0/1 Knapsack?

Ans: Resource allocation, budget optimisation,
     cargo loading and project selection.

*/
