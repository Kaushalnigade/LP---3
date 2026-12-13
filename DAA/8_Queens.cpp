#include <iostream>
#include <cstdio>
#include <cstdlib>

#define N 8
using namespace std;

void printSolution(int board[N][N])
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
            cout << board[i][j] << " ";

        cout << endl;
    }
}

bool isSafe(int board[N][N], int row, int col)
{
    int i, j;

    // Check left side of row
    for(i = 0; i < col; i++)
    {
        if(board[row][i])
            return false;
    }

    // Check upper-left diagonal
    for(i = row, j = col;
        i >= 0 && j >= 0; i--, j--)
    {
        if(board[i][j])
            return false;
    }

    // Check lower-left diagonal
    for(i = row, j = col;
        j >= 0 && i < N; i++, j--)
    {
        if(board[i][j])
            return false;
    }

    return true;
}

bool solveNQUtil(int board[N][N], int col)
{
    if(col >= N)
        return true;

    for(int i = 0; i < N; i++)
    {
        if(isSafe(board, i, col))
        {
            board[i][col] = 1;

            if(solveNQUtil(board, col + 1))
                return true;

            board[i][col] = 0;
        }
    }

    return false;
}

bool solveNQ()
{
    int board[N][N] = {0};

    if(solveNQUtil(board, 0) == false)
    {
        cout << "Solution does not exist" << endl;
        return false;
    }

    printSolution(board);
    return true;
}

int main()
{
    solveNQ();
    return 0;
}



/*

EXPERIMENT NO: 5

TITLE:
8-Queens Problem using Backtracking.


AIM:

To implement the 8-Queens Problem using
Backtracking such that no two queens
attack each other.


THEORY:

1. The 8-Queens Problem involves placing
   eight queens on an 8 x 8 chessboard.

2. No two queens should attack each other.

3. A queen can attack horizontally,
   vertically and diagonally.

4. The following conditions must be satisfied:

   a) No two queens in the same row.
   b) No two queens in the same column.
   c) No two queens on the same diagonal.

5. Backtracking is an algorithmic technique
   that tries possible solutions and undoes
   previous decisions if they lead to failure.

6. Backtracking follows the trial-and-error
   approach with feasibility checking.

7. Queens are placed column by column
   from left to right.

8. Before placing a queen, the algorithm
   checks whether the position is safe.

9. The safety function checks:

   a) Left side of the row.
   b) Upper-left diagonal.
   c) Lower-left diagonal.

10. If a safe position is found, a queen
    is placed at that position.

11. The function recursively attempts to
    place a queen in the next column.

12. If no solution is possible, the previously
    placed queen is removed.

13. This process of removing a queen and trying
    another position is called Backtracking.

14. The algorithm terminates when all queens
    are successfully placed or all possibilities
    have been exhausted.


DATA STRUCTURES USED:

1. Two-Dimensional Array:
   Represents the chessboard.

2. Recursion Stack:
   Stores recursive function calls.

3. State-Space Tree:
   Represents possible queen placements.
   It is explored implicitly through recursion.


IMPORTANT VARIABLES:

N:
Represents the size of the chessboard.

board[N][N]:
Represents the chessboard matrix.

0:
Represents an empty position.

1:
Represents a queen.

row:
Represents the row of the chessboard.

col:
Represents the column of the chessboard.

i, j:
Loop variables used to check positions
and traverse the chessboard.


IMPORTANT FUNCTIONS:

1. printSolution():

   Prints the chessboard after all queens
   have been successfully placed.

2. isSafe():

   Checks whether a queen can be safely
   placed at a particular position.

3. solveNQUtil():

   Uses recursion and backtracking to
   place queens column by column.

4. solveNQ():

   Initialises the chessboard, calls the
   recursive function and prints the result.

5. main():

   Starts the program.


ALGORITHM:

Step 1: Start.

Step 2: Create an N x N chessboard.

Step 3: Initialise all positions to zero.

Step 4: Start from the first column.

Step 5: Check each row in the current column.

Step 6: Check whether the position is safe:

        a) Check the left side of the row.
        b) Check the upper-left diagonal.
        c) Check the lower-left diagonal.

Step 7: If the position is safe, place a queen:

        board[row][col] = 1;

Step 8: Recursively move to the next column:

        solveNQUtil(board, col + 1);

Step 9: If the recursive call fails, remove
        the previously placed queen:

        board[row][col] = 0;

Step 10: Try another possible row.

Step 11: Repeat until all queens are placed
         or no solution is possible.

Step 12: Print the solution if it exists.

Step 13: Stop.


BASE CONDITION:

if(col >= N)
    return true;

This indicates that queens have been
successfully placed in all columns.


BACKTRACKING CONDITION:

board[i][col] = 0;

Removes the previously placed queen when
the recursive call fails.


EXAMPLE OUTPUT:

1 0 0 0 0 0 0 0
0 0 0 0 0 0 1 0
0 0 0 0 1 0 0 0
0 0 0 0 0 0 0 1
0 1 0 0 0 0 0 0
0 0 0 1 0 0 0 0
0 0 0 0 0 1 0 0
0 0 1 0 0 0 0 0


TIME AND SPACE COMPLEXITY:

Commonly stated search complexity: O(N!)

Reason:
The algorithm explores possible arrangements
of queens using backtracking.

Safety Check Complexity: O(N)

Reason:
The isSafe() function checks rows
and diagonals.

Chessboard Space Complexity: O(N * N)

Reason:
A two-dimensional matrix is used.

Recursive Stack Space Complexity: O(N)

Reason:
At most N queens are placed recursively,
plus the final base-condition call.


ADVANTAGES:

1. Eliminates invalid queen placements.
2. Avoids exploring unnecessary solutions.
3. Easy to implement using recursion.
4. Can find a valid solution if one exists.
5. Can be used for other constraint problems.


LIMITATIONS:

1. Execution time increases for larger boards.
2. Requires additional recursive stack memory.
3. Worst-case search complexity is factorial.
4. The current program prints only one solution.
5. The current program starts with an empty
   chessboard rather than a pre-placed queen.


APPLICATIONS:

1. Sudoku Solver.
2. Maze Solving.
3. Graph Colouring.
4. Constraint Satisfaction Problems.
5. Puzzle Solving.
6. Generating Permutations and Combinations.


CONCLUSION:

Successfully implemented the 8-Queens Problem
using the Backtracking technique.

The algorithm places queens column by column,
checks safe positions and removes previous
queens when a solution cannot be obtained.


================ VIVA QUESTIONS ================


Q1. What is the 8-Queens Problem?

Ans: Placing eight queens on an 8 x 8 chessboard
     such that no two queens attack each other.


Q2. Which algorithm is used in this experiment?

Ans: Backtracking.


Q3. What is Backtracking?

Ans: An algorithmic technique that tries possible
     solutions and undoes previous decisions
     when they lead to failure.


Q4. What are the conditions of the 8-Queens Problem?

Ans:
     1. No two queens in the same row.
     2. No two queens in the same column.
     3. No two queens on the same diagonal.


Q5. What is the N-Queens Problem?

Ans: Placing N queens on an N x N chessboard
     such that no two queens attack each other.


Q6. What is recursion?

Ans: A programming technique in which a
     function calls itself until a base
     condition is satisfied.


Q7. Is recursion used in this program?

Ans: Yes, in the solveNQUtil() function.


Q8. What is the base condition?

Ans: col >= N, indicating that all queens
     have been successfully placed.


Q9. What is the purpose of isSafe()?

Ans: To check whether a queen can be safely
     placed at a particular position.


Q10. Which directions are checked in isSafe()?

Ans:
     1. Left side of the row.
     2. Upper-left diagonal.
     3. Lower-left diagonal.


Q11. Why do we only check the left side?

Ans: Because queens are placed from left
     to right, and no queens are present
     in the columns on the right.


Q12. Why is the same column not checked?

Ans: Because the algorithm places only
     one queen in each column.


Q13. What does board[i][col] = 1 mean?

Ans: A queen is placed at that position.


Q14. What does board[i][col] = 0 mean?

Ans: The queen is removed from that position.
     This is the backtracking operation.


Q15. What does 0 represent on the chessboard?

Ans: An empty position.


Q16. What does 1 represent on the chessboard?

Ans: A queen.


Q17. What is the purpose of solveNQUtil()?

Ans: To recursively place queens using
     backtracking.


Q18. What is the purpose of solveNQ()?

Ans: To initialise the chessboard and
     start the backtracking algorithm.


Q19. What is the purpose of printSolution()?

Ans: To display the final chessboard.


Q20. What is the purpose of col + 1?

Ans: To recursively move to the next column
     after successfully placing a queen.


Q21. When does backtracking occur?

Ans: When a previously selected position
     does not lead to a valid solution.


Q22. What is the time complexity?

Ans: The search complexity is commonly
     stated as O(N!), with additional
     work for checking safe positions.


Q23. What is the space complexity?

Ans: O(N * N) for the chessboard and
     O(N) for the recursive stack.


Q24. What is a state-space tree?

Ans: A tree representing all possible
     states or decisions of a problem.


Q25. What is a promising node?

Ans: A node that satisfies the current
     constraints and may lead to a solution.


Q26. What is a non-promising node?

Ans: A node that violates the constraints
     or cannot lead to a valid solution.


Q27. What is pruning?

Ans: Eliminating branches that cannot
     lead to a required solution.


Q28. Which traversal technique is used?

Ans: Depth-First Search (DFS).


Q29. Why is a 2D array used?

Ans: To represent the rows and columns
     of the chessboard.


Q30. Does a solution exist for N = 2 or N = 3?

Ans: No. There are no valid solutions
     for the 2-Queens and 3-Queens problems.


Q31. How many solutions exist for 4-Queens?

Ans: 2 solutions.


Q32. How many solutions exist for 8-Queens?

Ans: 92 solutions, including rotations
     and reflections.

     There are 12 fundamental solutions
     when symmetric solutions are grouped.


Q33. Does this program print all 92 solutions?

Ans: No. It stops after finding the
     first valid solution.


Q34. What is the difference between Brute Force
     and Backtracking?

Ans: Brute Force checks all possible solutions.

     Backtracking rejects invalid partial
     solutions before exploring them further.


Q35. What is the difference between Backtracking
     and Branch and Bound?

Ans: Backtracking generally eliminates branches
     that violate feasibility constraints.

     Branch and Bound uses objective-value
     bounds to eliminate branches that cannot
     improve the best solution.


Q36. What is the difference between Greedy
     and Backtracking?

Ans: Greedy selects the locally best choice.

     Backtracking tries different choices
     and reverses decisions when necessary.


Q37. What is stack overflow?

Ans: A condition that occurs when the
     function call stack exceeds its
     available memory.


Q38. What are the applications of Backtracking?

Ans: N-Queens, Sudoku Solver, Maze Solving,
     Graph Colouring and constraint problems.


Q39. What does #define N 8 mean?

Ans: It defines a preprocessor macro N
     having the value 8.


Q40. Can this code solve the 4-Queens Problem?

Ans: Yes. Change #define N 8 to #define N 4.

*/