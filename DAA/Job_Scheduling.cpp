
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Job
{
    char id;
    int dead;
    int profit;
};

bool compare(Job a, Job b)
{
    return a.profit > b.profit;
}

void jobschedule(Job arr[], int n)
{
    sort(arr, arr + n, compare);

    vector<int> result(n);
    vector<bool> slot(n, false);

    for(int i = 0; i < n; i++)
    {
        for(int j = min(n, arr[i].dead) - 1;
            j >= 0; j--)
        {
            if(slot[j] == false)
            {
                result[j] = i;
                slot[j] = true;
                break;
            }
        }
    }

    int totalProfit = 0;

    for(int i = 0; i < n; i++)
    {
        if(slot[i])
        {
            cout << arr[result[i]].id << " ";
            totalProfit += arr[result[i]].profit;
        }
    }

    cout << "\nMaximum Profit = " << totalProfit;
}

int main()
{
    Job arr[] = {
        {'a', 2, 20},
        {'b', 2, 15},
        {'c', 1, 10},
        {'d', 3, 5},
        {'e', 3, 1}
    };

    int n = 5;

    cout << "Maximum profit sequence of jobs: ";
    jobschedule(arr, n);

    return 0;
}




/*

TITLE:
Job Sequencing with Deadlines using Greedy Strategy.


AIM:

To implement Job Sequencing using the Greedy
approach to schedule jobs within their deadlines
and obtain maximum profit.


THEORY:

1. Job Sequencing is an optimisation problem
   in which each job has a deadline and profit.

2. The objective is to schedule jobs within
   their deadlines to maximise total profit.

3. Each job requires one unit of time.

4. Only one job can be executed at a time.

5. Profit is earned only when a job is
   completed within its deadline.

6. A Greedy Algorithm selects the locally
   best available choice at every step.

7. In Job Sequencing, jobs are sorted in
   decreasing order of their profits.

8. The job having the highest profit
   is considered first.

9. Each job is placed in the latest available
   time slot before or at its deadline.

10. Scheduling jobs as late as possible keeps
    earlier slots available for other jobs
    having shorter deadlines.

11. If no suitable time slot is available,
    the job is rejected.

12. The process continues until all jobs
    have been considered.

13. For unit-time jobs with positive profits,
    this greedy strategy gives maximum profit.


DATA STRUCTURES USED:

1. Structure:
   Stores job ID, deadline and profit.

2. Result Array:
   Stores the indices of scheduled jobs.

3. Boolean Array:
   Stores whether a time slot is occupied
   or available.


IMPORTANT VARIABLES:

id:
Represents the identification of a job.

dead:
Represents the deadline of a job.

profit:
Represents the profit of a job.

n:
Total number of jobs.

result[]:
Stores the indices of scheduled jobs.

slot[]:
Represents the availability of time slots.

false:
Indicates an available time slot.

true:
Indicates an occupied time slot.

i:
Used to traverse jobs.

j:
Used to search for available time slots.


IMPORTANT FUNCTIONS:

1. compare():
   Compares two jobs according to their profits.

2. sort():
   Sorts jobs in decreasing order of profit.

3. min():
   Prevents accessing slots beyond the
   available array size.

4. jobschedule():
   Schedules jobs using the Greedy approach
   and prints the selected sequence.

5. main():
   Initialises jobs and calls the
   scheduling function.


ALGORITHM:

Step 1: Start.

Step 2: Store job IDs, deadlines and profits.

Step 3: Sort all jobs in decreasing order
        of profit.

Step 4: Create result and slot arrays.

Step 5: Initialise all slots to false.

Step 6: Consider each job one by one.

Step 7: Search for an available time slot
        backwards from the job's deadline.

Step 8: If an available slot is found:

        a) Store the job index in result[].

        b) Mark the slot as occupied.

        c) Stop searching for that job.

Step 9: If no suitable slot is available,
        skip the job.

Step 10: Repeat until all jobs are considered.

Step 11: Print the scheduled jobs in time order.

Step 12: Stop.


EXAMPLE:

Job       Deadline       Profit
A         2              20
B         2              15
C         1              10
D         3              5
E         3              1


DRY RUN:

Initially:

Slot 1 = Empty
Slot 2 = Empty
Slot 3 = Empty

Job A:
Deadline = 2
Schedule in slot 2.

Job B:
Deadline = 2
Slot 2 is occupied.
Schedule in slot 1.

Job C:
Deadline = 1
Slot 1 is occupied.
Reject job C.

Job D:
Deadline = 3
Schedule in slot 3.

Job E:
Deadline = 3
All eligible slots are occupied.
Reject job E.


FINAL SCHEDULE:

Time Slot     Job     Profit
1             B       15
2             A       20
3             D       5

Maximum Profit = 15 + 20 + 5 = 40

Job Sequence = B A D


OUTPUT:

maximum profit sequence of jobs is-->b a d


TIME AND SPACE COMPLEXITY:

Sorting Complexity: O(n log n)

Scheduling Complexity: O(n * n)

Overall Time Complexity: O(n^2)

Reason:
For every job, the algorithm may search
through multiple time slots.

Auxiliary Space Complexity: O(n)

Reason:
Two arrays of size n are used.


ADVANTAGES:

1. Easy to understand and implement.
2. Maximises profit under the given assumptions.
3. Avoids checking every possible job sequence.
4. Prioritises profitable jobs.
5. Requires linear auxiliary space.


LIMITATIONS:

1. Assumes each job requires one unit of time.
2. Assumes job deadlines and profits are known.
3. Cannot directly handle dependent jobs.
4. The current program uses hardcoded input.
5. The current program prints the job sequence
   but does not display the total profit.
6. Variable-length arrays are not supported
   by standard C++, although GCC supports them
   as a compiler extension.


APPLICATIONS:

1. Task scheduling.
2. Resource allocation.
3. Project scheduling.
4. Production planning.
5. Time management.
6. Profit-based job allocation.


CONCLUSION:

Successfully implemented Job Sequencing
with Deadlines using the Greedy approach.

The algorithm selects profitable jobs
and assigns them to available time slots
within their deadlines.


================ VIVA QUESTIONS ================


Q1. What is Job Sequencing?

Ans: An optimisation problem in which jobs
     are scheduled within their deadlines
     to maximise total profit.


Q2. Which algorithm is used in this experiment?

Ans: Greedy Algorithm.


Q3. What is a Greedy Algorithm?

Ans: An algorithm that selects the locally
     best available choice at every step.


Q4. Why is Job Sequencing a Greedy Algorithm?

Ans: Because it considers the job having
     the highest remaining profit first.


Q5. What is the objective of Job Sequencing?

Ans: To maximise total profit by completing
     jobs within their deadlines.


Q6. What is a deadline?

Ans: The latest time by which a job
     must be completed.


Q7. What is a time slot?

Ans: A unit of time available for
     executing a job.


Q8. How much time does each job require?

Ans: One unit of time.


Q9. Can multiple jobs be executed in one slot?

Ans: No. Only one job can be executed
     in a time slot.


Q10. Why are jobs sorted according to profit?

Ans: To give priority to more profitable jobs.


Q11. In which order are jobs sorted?

Ans: Descending order of profit.


Q12. What is the purpose of compare()?

Ans: To compare two jobs based on their profits.


Q13. What is the purpose of result[]?

Ans: To store the indices of scheduled jobs.


Q14. What is the purpose of slot[]?

Ans: To check whether a time slot is
     available or occupied.


Q15. Why is slot[] initialised to false?

Ans: Because initially all time slots
     are available.


Q16. Why does the inner loop run backwards?

Ans: To schedule a job in the latest available
     slot before its deadline and preserve
     earlier slots for other jobs.


Q17. Why do we use min(n, arr[i].dead)?

Ans: To prevent accessing time slots
     beyond the allocated array size.


Q18. Why do we subtract 1 from the deadline?

Ans: Because array indexing starts from zero.


Q19. What is the purpose of break?

Ans: To stop searching for a slot after
     the current job has been scheduled.


Q20. What happens if no slot is available?

Ans: The job is rejected.


Q21. What does slot[j] = true mean?

Ans: The time slot is occupied.


Q22. What does result[j] = i mean?

Ans: The job at index i is assigned
     to time slot j.


Q23. What is the time complexity?

Ans: O(n^2) for this implementation.


Q24. What is the space complexity?

Ans: O(n).


Q25. What is the complexity of sorting?

Ans: O(n log n).


Q26. Does this program use recursion?

Ans: No. It uses iterative loops.


Q27. What is the Greedy Choice Property?

Ans: A globally optimal solution can be
     obtained by making locally optimal
     choices for problems having this property.


Q28. What is Optimal Substructure?

Ans: An optimal solution can be constructed
     using optimal solutions of subproblems.


Q29. What are the main properties of
     Greedy Algorithms?

Ans:
     1. Greedy Choice Property.
     2. Optimal Substructure.


Q30. What is the difference between Greedy
     and Dynamic Programming?

Ans: Greedy makes locally optimal choices.

     Dynamic Programming solves smaller
     subproblems and stores their results.


Q31. What is the difference between Greedy
     and Backtracking?

Ans: Greedy makes choices without normally
     reversing them.

     Backtracking reverses decisions when
     they do not lead to a valid solution.


Q32. Does Greedy always provide an
     optimal solution?

Ans: No. Greedy provides an optimal solution
     for problems satisfying the required
     greedy properties.


Q33. Does Greedy provide an optimal solution
     for Job Sequencing?

Ans: Yes, for the standard problem with
     unit-time jobs and positive profits.


Q34. What is the maximum profit in our example?

Ans: 40.


Q35. What is the optimal job sequence?

Ans: B, A, D.


Q36. Why is job C rejected?

Ans: Because its deadline is 1 and
     slot 1 is already occupied.


Q37. Can Job Sequencing be optimised further?

Ans: Yes. A Disjoint Set Union (DSU) can
     be used to find available slots
     more efficiently.


Q38. Name other Greedy Algorithms.

Ans:
     1. Fractional Knapsack.
     2. Huffman Encoding.
     3. Activity Selection.
     4. Prim's Algorithm.
     5. Kruskal's Algorithm.


Q39. What happens if two jobs have equal profits?

Ans: Either job can be considered first.
     Different optimal schedules may result.


Q40. What are the applications of Job Scheduling?

Ans: Task scheduling, resource allocation,
     project planning and production planning.

*/
