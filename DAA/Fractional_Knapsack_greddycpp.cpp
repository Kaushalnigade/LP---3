#include <iostream>
#include <algorithm>
using namespace std;

struct Item
{
    int weight;
    int profit;
};

bool compare(Item a, Item b)
{
    double r1 = (double)a.profit / a.weight;
    double r2 = (double)b.profit / b.weight;

    return r1 > r2;
}

double fractionalKnapsack(int W, Item arr[], int n)
{
    sort(arr, arr + n, compare);

    double totalProfit = 0.0;

    for(int i = 0; i < n; i++)
    {
        // Include complete item
        if(arr[i].weight <= W)
        {
            W = W - arr[i].weight;
            totalProfit += arr[i].profit;
        }

        // Include fractional item
        else
        {
            totalProfit += (double)arr[i].profit
                           / arr[i].weight * W;
            break;
        }
    }

    return totalProfit;
}

int main()
{
    Item arr[] = {
        {10, 60},
        {20, 100},
        {30, 120}
    };

    int n = 3;
    int W = 50;

    cout << "Maximum Profit = "
         << fractionalKnapsack(W, arr, n);

    return 0;
}






/*

EXPERIMENT NO: 3

TITLE:
Fractional Knapsack using Greedy Strategy.


AIM:

To implement the Fractional Knapsack problem
using the Greedy approach to obtain maximum
profit without exceeding the knapsack capacity.


THEORY:

1. Knapsack is a combinatorial optimisation
   problem in which each item has a weight
   and a profit.

2. The objective is to maximise the total profit
   without exceeding the given knapsack capacity.

3. In Fractional Knapsack, items can be selected
   completely or partially.

4. Unlike 0/1 Knapsack, Fractional Knapsack
   allows items to be divided into fractions.

5. A Greedy Algorithm is an algorithmic technique
   that selects the locally best available choice
   at every step.

6. Fractional Knapsack uses the Greedy approach
   to obtain an optimal solution.

7. The profit-to-weight ratio is calculated
   for every item.

8. The profit-to-weight ratio represents the
   profit obtained per unit of weight.

9. All items are sorted in decreasing order
   of their profit-to-weight ratios.

10. The item having the highest ratio is
    considered first.

11. If the complete item fits inside the
    knapsack, it is selected completely.

12. If the complete item cannot fit, only
    the fraction that fits into the remaining
    capacity is selected.

13. The process continues until the knapsack
    becomes full or all items are considered.

14. The Greedy approach provides an optimal
    solution for the standard Fractional
    Knapsack problem.


PROPERTIES OF GREEDY ALGORITHM:

1. Greedy Choice Property:

   A globally optimal solution can be obtained
   by making locally optimal choices.

   In Fractional Knapsack, selecting the item
   with the highest profit-to-weight ratio
   is the greedy choice.

2. Optimal Substructure:

   An optimal solution can be constructed
   using optimal solutions of smaller
   subproblems.


FORMULAS:

Profit-to-Weight Ratio:

Ratio = Profit / Weight


Fraction of Item:

Fraction = Remaining Capacity / Item Weight


Fractional Profit:

Fractional Profit =
    (Item Profit / Item Weight)
    * Remaining Capacity


Total Profit:

Total Profit =
    Profit of Complete Items + Fractional Profit


MATHEMATICAL REPRESENTATION:

Maximise:

    Sum of (profit[i] * x[i])

Subject to:

    Sum of (weight[i] * x[i]) <= W

Where:

    0 <= x[i] <= 1

    x[i] = 0 means the item is excluded.

    x[i] = 1 means the item is completely selected.

    0 < x[i] < 1 means a fraction is selected.

    W represents the knapsack capacity.


DATA STRUCTURES USED:

1. Structure:

   Stores the weight and profit of each item.

2. Array:

   Stores the collection of items.


IMPORTANT VARIABLES:

weight:
Stores the weight of an item.

profit:
Stores the profit of an item.

n:
Total number of items.

W:
Initially represents the knapsack capacity.
During execution, it represents the remaining
available capacity.

r1:
Profit-to-weight ratio of the first item.

r2:
Profit-to-weight ratio of the second item.

totalProfit:
Stores the total profit obtained.

arr[]:
Stores all the items.

i:
Loop variable used to traverse the items.


IMPORTANT FUNCTIONS:

1. compare():

   Compares two items according to their
   profit-to-weight ratios.

2. sort():

   Sorts items in descending order of their
   profit-to-weight ratios.

3. fractionalKnapsack():

   Selects complete or fractional items
   using the Greedy strategy and returns
   the maximum profit.

4. main():

   Initialises items and knapsack capacity,
   calls the algorithm and displays the result.


ALGORITHM:

Step 1: Start.

Step 2: Initialise the items with their
        weights and profits.

Step 3: Initialise the knapsack capacity W.

Step 4: Calculate the profit-to-weight ratio
        for each item during comparisons.

Step 5: Sort all items in decreasing order
        of their profit-to-weight ratios.

Step 6: Initialise totalProfit = 0.

Step 7: Consider each item one by one.

Step 8: If the item's weight is less than
        or equal to the remaining capacity:

        a) Include the complete item.

        b) Subtract the item's weight from W.

        c) Add the item's profit to totalProfit.

Step 9: Otherwise:

        a) Calculate the profit of the fraction
           that fits into the remaining capacity.

        b) Add fractional profit to totalProfit.

        c) Terminate the loop because the
           knapsack is full.

Step 10: Return totalProfit.

Step 11: Display the maximum profit.

Step 12: Stop.


EXAMPLE:

Item      Weight      Profit      Ratio
A         10          60          6
B         20          100         5
C         30          120         4

Knapsack Capacity = 50

Sorted Order:

A -> B -> C


DRY RUN:

Initially:

Remaining Capacity = 50
Total Profit = 0


Iteration 1:

Item A:
Weight = 10
Profit = 60

The complete item fits.

Remaining Capacity = 50 - 10 = 40
Total Profit = 0 + 60 = 60


Iteration 2:

Item B:
Weight = 20
Profit = 100

The complete item fits.

Remaining Capacity = 40 - 20 = 20
Total Profit = 60 + 100 = 160


Iteration 3:

Item C:
Weight = 30
Profit = 120

The complete item cannot fit because
only 20 units of capacity remain.

Therefore, select a fraction of item C.

Fraction = 20 / 30 = 2/3

Fractional Profit = (120 / 30) * 20
                  = 4 * 20
                  = 80

Total Profit = 160 + 80
             = 240

The knapsack is now full.


FINAL ANSWER:

Complete Items = A and B

Fractional Item = 2/3 of C

Total Weight = 10 + 20 + 20 = 50

Maximum Profit = 60 + 100 + 80 = 240


OUTPUT:

Maximum Profit = 240


TIME AND SPACE COMPLEXITY:

Sorting Complexity:
O(n log n)

Item Selection Complexity:
O(n)

Overall Time Complexity:
O(n log n)

Reason:
Sorting requires O(n log n) time and
traversing all items requires O(n) time.

Item Selection Auxiliary Space:
O(1)

Reason:
Only a fixed number of additional variables
are used during item selection.

Sorting may require O(log n) stack space
in typical std::sort implementations.

Input Array Space:
O(n)


ADVANTAGES:

1. Easy to understand and implement.

2. Provides an optimal solution for the
   standard Fractional Knapsack problem.

3. Allows items to be divided into fractions.

4. Efficiently utilises available capacity
   when sufficient profitable items exist.

5. Requires fewer calculations compared
   to exhaustive search.

6. Does not require a Dynamic Programming table.

7. Has O(n log n) time complexity.


LIMITATIONS:

1. Cannot directly solve 0/1 Knapsack optimally.

2. Assumes that items can be divided
   into fractions.

3. Requires the weights and profits
   of all items to be known.

4. Assumes positive item weights and
   non-negative profits.

5. The current program uses hardcoded input.

6. The current program only displays
   maximum profit, not the selected items.

7. Zero or invalid weights are not handled.


APPLICATIONS:

1. Cargo loading.

2. Resource allocation.

3. Budget optimisation for divisible resources.

4. Material transportation.

5. Allocation of divisible raw materials.

6. Storage capacity optimisation.


DIFFERENCE BETWEEN FRACTIONAL AND 0/1 KNAPSACK:

Fractional Knapsack:

1. Items can be divided.
2. Complete or fractional items can be selected.
3. Uses the Greedy Algorithm.
4. Greedy provides an optimal solution.
5. Time complexity is O(n log n).

0/1 Knapsack:

1. Items cannot be divided.
2. Items are completely selected or excluded.
3. Uses Dynamic Programming or Branch and Bound.
4. Greedy does not always provide an optimal solution.
5. DP time complexity is O(n * W).


CONCLUSION:

Successfully implemented the Fractional Knapsack
problem using the Greedy strategy.

The algorithm sorts items according to their
profit-to-weight ratios and selects complete
or fractional items to obtain maximum profit
within the given knapsack capacity.


================ VIVA QUESTIONS ================


Q1. What is the Knapsack problem?

Ans: An optimisation problem in which items
     are selected to maximise total profit
     without exceeding the knapsack capacity.


Q2. What is Fractional Knapsack?

Ans: A Knapsack problem in which items can
     be selected completely or partially.


Q3. Which algorithm is used in this experiment?

Ans: Greedy Algorithm.


Q4. What is a Greedy Algorithm?

Ans: An algorithm that selects the locally
     best available choice at every step.


Q5. Why is Fractional Knapsack a Greedy Algorithm?

Ans: Because it selects the item having the
     highest available profit-to-weight ratio
     at every step.


Q6. What is the objective of Fractional Knapsack?

Ans: To maximise total profit without
     exceeding the knapsack capacity.


Q7. What is the profit-to-weight ratio?

Ans: Profit obtained per unit of weight.

     Ratio = Profit / Weight.


Q8. Why do we calculate the profit-to-weight ratio?

Ans: To determine which item provides
     maximum profit per unit of weight.


Q9. Why do we sort the items?

Ans: To consider items having higher
     profit-to-weight ratios first.


Q10. In which order are items sorted?

Ans: Descending order of their
     profit-to-weight ratios.


Q11. What is the purpose of compare()?

Ans: To compare two items according to
     their profit-to-weight ratios.


Q12. What is the purpose of sort()?

Ans: To arrange items in decreasing order
     of their profit-to-weight ratios.


Q13. When is a complete item selected?

Ans: When the item's weight is less than
     or equal to the remaining capacity.


Q14. When is a fractional item selected?

Ans: When the complete item cannot fit
     into the remaining capacity.


Q15. How is fractional profit calculated?

Ans: Fractional Profit =
     (Item Profit / Item Weight)
     * Remaining Capacity.


Q16. Why is double used in the program?

Ans: Because ratios and fractional profits
     may contain decimal values.


Q17. What is type casting?

Ans: Converting a value from one data type
     to another data type.


Q18. Why is type casting used in compare()?

Ans: To perform floating-point division
     instead of integer division.


Q19. What happens if type casting is removed?

Ans: Integer division may truncate decimal
     ratios and lead to incorrect item ordering.


Q20. Why do we use break after selecting
     a fractional item?

Ans: Because selecting the fraction fills
     the remaining knapsack capacity.


Q21. What does W represent?

Ans: Initially, W represents total capacity.

     During execution, it represents
     the remaining available capacity.


Q22. What is the purpose of totalProfit?

Ans: To store the accumulated profit
     of all selected items.


Q23. What is the time complexity?

Ans: O(n log n), mainly because of sorting.


Q24. What is the complexity of item selection?

Ans: O(n), because each item is considered
     at most once.


Q25. What is the space complexity?

Ans: Item selection uses O(1) auxiliary space.

     Standard sorting implementations may
     require additional stack space.


Q26. What are the properties of Greedy Algorithms?

Ans:
     1. Greedy Choice Property.
     2. Optimal Substructure.


Q27. What is the Greedy Choice Property?

Ans: The ability to construct a globally
     optimal solution by making locally
     optimal choices.


Q28. What is Optimal Substructure?

Ans: An optimal solution can be constructed
     using optimal solutions of smaller
     subproblems.


Q29. Does Greedy always provide an optimal solution?

Ans: No. It provides an optimal solution
     for problems satisfying the required
     greedy properties.


Q30. Does Greedy provide an optimal solution
     for Fractional Knapsack?

Ans: Yes, because items can be divided and
     selected according to their ratios.


Q31. Can Greedy solve 0/1 Knapsack optimally?

Ans: Not always, because items cannot
     be divided into fractions.


Q32. What is the difference between Fractional
     and 0/1 Knapsack?

Ans: Fractional Knapsack allows items to be
     selected partially.

     0/1 Knapsack allows only complete
     selection or exclusion of items.


Q33. Which algorithms can solve 0/1 Knapsack?

Ans: Dynamic Programming, Branch and Bound,
     Backtracking and Brute Force.


Q34. What is the difference between Greedy
     and Dynamic Programming?

Ans: Greedy selects the locally best choice
     at every step.

     Dynamic Programming solves smaller
     subproblems and stores their results.


Q35. Does this program use recursion?

Ans: No explicit recursion is used in the
     fractionalKnapsack() function.

     The sorting implementation may use recursion.


Q36. What is the maximum profit in our example?

Ans: 240.


Q37. Which items are selected in our example?

Ans: Complete items A and B and
     two-thirds of item C.


Q38. What is the maximum profit for the same
     example using 0/1 Knapsack?

Ans: 220, by selecting items B and C.


Q39. What happens if the knapsack capacity is zero?

Ans: No positive-weight item can be selected,
     so the maximum profit is zero.


Q40. What happens if all items have equal ratios?

Ans: They can be considered in any order
     without changing the optimal profit.


Q41. Name some other Greedy Algorithms.

Ans:
     1. Huffman Encoding.
     2. Job Sequencing.
     3. Activity Selection.
     4. Prim's Algorithm.
     5. Kruskal's Algorithm.


Q42. What are the applications of Fractional Knapsack?

Ans: Resource allocation, cargo loading,
     transportation and allocation of
     divisible materials.

*/
