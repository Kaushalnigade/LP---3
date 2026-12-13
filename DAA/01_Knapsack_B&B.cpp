#include <iostream>
#include <algorithm>
using namespace std;

struct Item
{
    float weight;
    int value;
};

struct Node
{
    int level, profit, bound;
    float weight;
};

bool cmp(Item a, Item b)
{
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;

    return r1 > r2;
}

int bound(Node u, int n, int W, Item arr[])
{
    if(u.weight >= W)
        return 0;

    int profit_bound = u.profit;
    int j = u.level + 1;
    float totweight = u.weight;

    while(j < n &&
          totweight + arr[j].weight <= W)
    {
        totweight += arr[j].weight;
        profit_bound += arr[j].value;
        j++;
    }

    if(j < n)
        profit_bound += (W - totweight) *
                        arr[j].value / arr[j].weight;

    return profit_bound;
}

int knapsack(int W, Item arr[], int n)
{
    sort(arr, arr + n, cmp);

    Node u, v;
    Node queue[1000];

    int front = 0, rear = 0;
    int maxProfit = 0;

    u.level = -1;
    u.profit = 0;
    u.weight = 0;

    u.bound = bound(u, n, W, arr);
    queue[rear++] = u;

    while(front < rear)
    {
        u = queue[front++];

        if(u.bound <= maxProfit ||
           u.level == n - 1)
            continue;

        v.level = u.level + 1;

        // Include next item
        v.weight = u.weight + arr[v.level].weight;
        v.profit = u.profit + arr[v.level].value;

        if(v.weight <= W && v.profit > maxProfit)
            maxProfit = v.profit;

        v.bound = bound(v, n, W, arr);

        if(v.bound > maxProfit && rear < 1000)
            queue[rear++] = v;

        // Exclude next item
        v.weight = u.weight;
        v.profit = u.profit;

        v.bound = bound(v, n, W, arr);

        if(v.bound > maxProfit && rear < 1000)
            queue[rear++] = v;
    }

    return maxProfit;
}

int main()
{
    int n, W;

    cout << "Enter the number of items: ";
    cin >> n;

    Item arr[100];

    for(int i = 0; i < n; i++)
    {
        cout << "Enter weight of item "
             << i + 1 << ": ";
        cin >> arr[i].weight;

        cout << "Enter profit of item "
             << i + 1 << ": ";
        cin >> arr[i].value;
    }

    cout << "Enter knapsack capacity: ";
    cin >> W;

    cout << "Maximum profit = "
         << knapsack(W, arr, n) << endl;

    return 0;
}



/*

EXPERIMENT NO: 4

TITLE:
0/1 Knapsack using Branch and Bound.


AIM:

To implement the 0/1 Knapsack problem using
the Branch and Bound strategy to obtain
maximum profit within the given capacity.


THEORY:

1. Knapsack is a combinatorial optimisation
   problem in which each item has a weight
   and a profit.

2. The objective is to maximise the total profit
   without exceeding the knapsack capacity.

3. In 0/1 Knapsack, every item has two choices:

   1 - Include the complete item.
   0 - Exclude the item.

4. Fractions of items cannot be selected in
   the actual 0/1 Knapsack solution.

5. Branch and Bound is an algorithmic technique
   used to solve optimisation problems.

6. It divides the problem into smaller
   subproblems and eliminates branches that
   cannot produce a better solution.

7. Branch and Bound involves three main operations:

   a) Branching:
      Dividing the problem into include and
      exclude possibilities.

   b) Bounding:
      Calculating the upper limit of the
      maximum possible profit.

   c) Pruning:
      Eliminating branches that cannot improve
      the current best solution.

8. Items are sorted in decreasing order of
   their profit-to-weight ratio.

9. Fractional Knapsack is used only to calculate
   the upper bound of a node.

10. Actual item selection follows the 0/1 rule.

11. A state-space tree represents all possible
    include and exclude decisions.

12. A FIFO queue is used to store and explore
    promising nodes.

13. A node is explored only if its bound is
    greater than the current maximum profit.


DATA STRUCTURES USED:

1. Item Structure:
   Stores the weight and profit of an item.

2. Node Structure:
   Stores the level, profit, weight and
   upper bound of a partial solution.

3. Queue:
   Stores nodes that need to be explored.

4. State-Space Tree:
   Represents all possible item selections.
   The tree is explored implicitly using nodes.


IMPORTANT VARIABLES:

weight:
Stores the weight of an item or selected items.

value:
Stores the profit of an individual item.

level:
Represents the index of the last considered item.

profit:
Stores the actual profit of selected items.

bound:
Stores the estimated upper limit of profit.

maxProfit:
Stores the best feasible profit found so far.

front:
Represents the removal index of the queue.

rear:
Represents the insertion index of the queue.

u:
Represents the current node.

v:
Represents the newly generated child node.

W:
Maximum capacity of the knapsack.

n:
Total number of items.


IMPORTANT FUNCTIONS:

1. cmp():
   Compares items according to their
   profit-to-weight ratios.

2. sort():
   Sorts items in decreasing order of ratio.

3. bound():
   Calculates the upper bound of the
   maximum possible profit.

4. knapsack():
   Implements the Branch and Bound algorithm
   and returns the maximum profit.

5. main():
   Accepts input and displays the result.


FORMULAS:

Profit-to-Weight Ratio:

Ratio = Profit / Weight

Fractional Profit for Bound Calculation:

Fractional Profit =
Remaining Capacity * Item Profit / Item Weight

Upper Bound:

Current Profit + Estimated Additional Profit


ALGORITHM:

Step 1: Start.

Step 2: Accept the number of items.

Step 3: Accept the weight and profit of each item.

Step 4: Accept the maximum knapsack capacity.

Step 5: Sort all items in descending order
        of their profit-to-weight ratios.

Step 6: Initialise the root node:

        level = -1
        profit = 0
        weight = 0

Step 7: Calculate the upper bound of the root.

Step 8: Insert the root node into the queue.

Step 9: Initialise maxProfit = 0.

Step 10: Repeat while the queue is not empty.

         a) Remove the current node from the queue.

         b) Skip the node if its bound is less
            than or equal to maxProfit or if
            all items have been considered.

         c) Generate the include-item branch.

         d) Calculate its weight and profit.

         e) Update maxProfit if the new solution
            is feasible and has greater profit.

         f) Calculate the upper bound.

         g) Insert the node into the queue if
            its bound is greater than maxProfit
            and queue space is available.

         h) Generate the exclude-item branch.

         i) Keep the previous weight and profit.

         j) Calculate the upper bound.

         k) Insert the node into the queue if
            it is promising and space is available.

Step 11: Repeat until the queue becomes empty.

Step 12: Return and display maxProfit.

Step 13: Stop.


EXAMPLE:

Item       Weight       Profit
A          10           60
B          20           100
C          30           120

Knapsack Capacity = 50

Selected Items = B and C

Total Weight = 20 + 30 = 50

Maximum Profit = 100 + 120 = 220


OUTPUT:

Maximum profit = 220


TIME AND SPACE COMPLEXITY:

Sorting Complexity:
O(n log n)

Bound Calculation:
O(n) per node

Worst-Case Search Complexity:
O(2^n) possible nodes.

Worst-Case Time Complexity:
O(n * 2^n), including bound calculations.

General FIFO Branch and Bound Space Complexity:
O(2^n), because many nodes may need to be stored.

The current implementation uses a fixed-size
queue of 1000 nodes and an array of 100 items.


ADVANTAGES:

1. Eliminates unpromising solutions.
2. Reduces unnecessary computations.
3. More efficient than brute force in many cases.
4. Can find an optimal solution when valid
   bounds are used and promising nodes are
   not discarded.
5. Supports fractional item weights.


LIMITATIONS:

1. Worst-case search complexity is exponential.
2. Requires additional memory to store nodes.
3. Performance depends on the quality of bounds.
4. The current queue has a maximum size of
   1000 nodes.
5. Promising nodes may be discarded when the
   queue becomes full.
6. The input array supports only 100 items.
7. The current program prints maximum profit
   but not the actual selected items.
8. Input validation is required to prevent
   invalid weights and array overflow.


APPLICATIONS:

1. Resource allocation.
2. Budget optimisation.
3. Cargo loading.
4. Project selection.
5. Investment selection problems.
6. Combinatorial optimisation problems.
7. Logistics and transportation planning.


CONCLUSION:

Successfully implemented the 0/1 Knapsack
problem using the Branch and Bound strategy.

The algorithm generates include and exclude
branches, calculates upper bounds and prunes
unpromising branches to find the best profit
within the knapsack capacity.


================ VIVA QUESTIONS ================


Q1. What is the Knapsack problem?

Ans: An optimisation problem in which we select
     items to maximise total profit without
     exceeding the knapsack capacity.


Q2. What is 0/1 Knapsack?

Ans: A Knapsack problem in which every item
     is either completely selected or excluded.


Q3. Why is it called 0/1 Knapsack?

Ans: Because 0 represents excluding an item
     and 1 represents including an item.


Q4. Which algorithm is used in this experiment?

Ans: Branch and Bound algorithm.


Q5. What is Branch and Bound?

Ans: An optimisation technique that divides
     a problem into subproblems and eliminates
     branches that cannot improve the solution.


Q6. What is branching?

Ans: Dividing a problem into smaller
     subproblems or possible decisions.


Q7. What is bounding?

Ans: Calculating an upper or lower limit
     on the objective value that can be
     achieved from a branch.


Q8. What is pruning?

Ans: Eliminating branches that cannot
     produce a better solution.


Q9. What is a state-space tree?

Ans: A tree representing all possible
     states, decisions and solutions
     of a problem.


Q10. What is a feasible solution?

Ans: A solution satisfying all the given
     constraints, such as knapsack capacity.


Q11. What is an optimal solution?

Ans: A feasible solution that provides
     the best possible objective value.


Q12. What is the objective of 0/1 Knapsack?

Ans: To maximise profit without exceeding
     the knapsack capacity.


Q13. Can an item be divided in 0/1 Knapsack?

Ans: No. An item must be selected completely
     or excluded completely.


Q14. Can an item be divided in Fractional Knapsack?

Ans: Yes. A fraction of an item can be selected.


Q15. Why do we use Fractional Knapsack here?

Ans: To calculate an upper bound of the
     maximum possible profit.


Q16. Are fractional items included in the
     actual solution?

Ans: No. They are used only for estimating
     the upper bound.


Q17. Why do we sort items?

Ans: To arrange items in decreasing order
     of profit-to-weight ratio for efficient
     upper bound calculation.


Q18. What is the profit-to-weight ratio?

Ans: Profit divided by the weight of an item.


Q19. What is a queue?

Ans: A linear data structure that follows
     the FIFO principle.


Q20. What is FIFO?

Ans: First In, First Out.


Q21. Why is a queue used in this program?

Ans: To store and process promising nodes
     in breadth-first order.


Q22. What is the purpose of front and rear?

Ans: front is used to remove nodes and
     rear is used to insert nodes.


Q23. What is the purpose of maxProfit?

Ans: To store the best feasible profit
     found during execution.


Q24. Why is the root level initialised to -1?

Ans: Because no item has been considered
     at the root node.


Q25. What is the purpose of the bound() function?

Ans: To estimate the upper limit of the profit
     that can be obtained from a node.


Q26. What is the purpose of the cmp() function?

Ans: To compare items according to their
     profit-to-weight ratio.


Q27. What is the pruning condition?

Ans: If the node's bound is less than or
     equal to maxProfit, the node is skipped.


Q28. What happens if the total weight exceeds
     the knapsack capacity?

Ans: The solution becomes infeasible and
     cannot update maxProfit.


Q29. When does the algorithm terminate?

Ans: When there are no more pending nodes
     in the queue.


Q30. What is the worst-case time complexity?

Ans: The search can explore O(2^n) nodes.
     Including O(n) bound calculations,
     the upper bound is O(n * 2^n).


Q31. What is the general space complexity?

Ans: O(2^n) for FIFO Branch and Bound in
     the worst case.


Q32. Why is the search complexity exponential?

Ans: Every item has two possibilities:
     include or exclude.

     Therefore, n items have 2^n possible
     subsets.


Q33. Can Greedy solve 0/1 Knapsack optimally?

Ans: Not always. Selecting items by their
     profit-to-weight ratio does not always
     give the optimal 0/1 Knapsack solution.


Q34. Which other techniques can solve 0/1 Knapsack?

Ans: Dynamic Programming, Brute Force,
     Backtracking and Branch and Bound.


Q35. What is the difference between Brute Force
     and Branch and Bound?

Ans: Brute Force examines all possible solutions.

     Branch and Bound eliminates branches
     that cannot improve the best solution.


Q36. What is the difference between Backtracking
     and Branch and Bound?

Ans: Backtracking generally eliminates
     infeasible or non-promising choices.

     Branch and Bound uses objective-value
     bounds to eliminate branches that
     cannot improve the best solution.


Q37. What is a live node?

Ans: A generated node that may still be
     explored.


Q38. What is an E-node?

Ans: An expansion node that is currently
     being explored.


Q39. What is a dead node?

Ans: A node that will not be expanded
     further.


Q40. What type of Branch and Bound is used?

Ans: FIFO Branch and Bound, because the
     program uses a First In, First Out queue.


Q41. What are the types of Branch and Bound?

Ans:
     1. FIFO Branch and Bound.
     2. LIFO Branch and Bound.
     3. Least-Cost or Best-Bound Branch and Bound.


Q42. Does this code use recursion?

Ans: No. It uses a queue and iterative loops.


Q43. What happens if the queue becomes full?

Ans: The current program stops inserting
     additional nodes, which may result
     in missing the optimal solution.


Q44. What does continue do in the pruning condition?

Ans: It skips the remaining statements
     of the current iteration and moves
     to the next node.


Q45. What does queue[rear++] = v mean?

Ans: Insert node v at the current rear index
     and then increment rear by one.


Q46. What does u = queue[front++] mean?

Ans: Access the node at the current front index
     and then increment front by one.


Q47. What is the difference between profit and bound?

Ans: Profit is the actual profit of selected items.

     Bound is an estimate of the maximum
     possible profit obtainable from a branch.


Q48. Why is the weight declared as float?

Ans: To support items having decimal weights.


Q49. Does Branch and Bound guarantee an
     optimal solution?

Ans: Yes, provided valid bounds are used
     and no promising branches are incorrectly
     discarded.


Q50. What are the applications of 0/1 Knapsack?

Ans: Budget optimisation, cargo loading,
     resource allocation, project selection
     and logistics planning.

*/