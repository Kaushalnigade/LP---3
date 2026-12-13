#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;

int partition(int arr[], int low, int high)
{
    // Select random pivot
    int randomIndex = low + rand() % (high - low + 1);

    swap(arr[randomIndex], arr[high]);

    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++)
    {
        if(arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if(low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main()
{
    srand(time(0));

    int arr[] = {6, 3, 9, 5, 2, 8, 7};
    int n = 7;

    quickSort(arr, 0, n - 1);

    cout << "Sorted Array: ";

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}







/*

EXPERIMENT NO: 6(B)

TITLE:
Randomized Quick Sort using Divide and Conquer.


AIM:

To implement Randomized Quick Sort using
random pivot selection and analyse its
time and space complexity.


THEORY:

1. Quick Sort is a comparison-based sorting
   algorithm that uses Divide and Conquer.

2. It selects a pivot and divides the array
   into smaller and greater elements.

3. Randomized Quick Sort is a variation
   of the standard Quick Sort algorithm.

4. In Randomized Quick Sort, the pivot
   is selected randomly from the current
   subarray.

5. Unlike Deterministic Quick Sort, it
   does not always select an element
   at a fixed position.

6. Random pivot selection reduces the
   likelihood of repeatedly producing
   highly unbalanced partitions.

7. The randomly selected pivot is swapped
   with the last element of the subarray.

8. After swapping, the standard Lomuto
   partitioning procedure is performed.

9. Elements smaller than or equal to the
   pivot are placed on the left side.

10. Elements greater than the pivot are
    placed on the right side.

11. The pivot is placed in its correct
    sorted position.

12. Both subarrays are sorted recursively.

13. Recursion stops when the subarray
    contains zero or one element.

14. Randomized Quick Sort has an expected
    time complexity of O(n log n) under
    uniform random pivot selection for
    distinct elements.

15. Its worst-case complexity remains O(n^2).

16. Randomized Quick Sort is a randomized
    algorithm because it uses random choices
    during execution.

17. It always produces the correct sorted
    output, but its execution time can vary.

18. Therefore, Randomized Quick Sort is
    classified as a Las Vegas algorithm.


RANDOMIZED ALGORITHM:

A Randomized Algorithm uses random numbers
to make decisions during execution.

Randomization can improve expected performance
and reduce dependence on a particular input
arrangement.


TYPES OF RANDOMIZED ALGORITHMS:

1. Las Vegas Algorithm:

   Always produces a correct result,
   but execution time may vary.

   Example: Randomized Quick Sort.


2. Monte Carlo Algorithm:

   Has a bounded running time but may
   produce an incorrect result with
   some probability.


DIVIDE AND CONQUER STRATEGY:

1. Divide:

   Select a random pivot and partition
   the array into two subarrays.

2. Conquer:

   Recursively sort both subarrays.

3. Combine:

   No separate merging operation is required.


HEADER FILES:

1. iostream:

   Provides input and output operations.

2. algorithm:

   Provides the swap() function.

3. cstdlib:

   Provides rand() and srand() functions.

4. ctime:

   Provides the time() function.


IMPORTANT VARIABLES:

arr[]:
Stores the elements to be sorted.

n:
Total number of elements.

low:
Starting index of the current subarray.

high:
Ending index of the current subarray.

randomIndex:
Stores the randomly generated pivot index.

pivot:
Stores the randomly selected pivot value.

i:
Tracks the boundary of smaller elements.

j:
Traverses the current subarray.

pi:
Stores the final index of the pivot.


IMPORTANT FUNCTIONS:

1. rand():

   Generates a pseudorandom integer.

2. srand():

   Initialises the pseudorandom number
   generator using a seed.

3. time(0):

   Returns the current calendar time,
   commonly expressed in seconds.

4. swap():

   Exchanges two elements.

5. partition():

   Selects a random pivot, rearranges
   elements and returns the pivot index.

6. quickSort():

   Recursively sorts both subarrays.

7. main():

   Initialises the random number generator,
   calls Quick Sort and displays the result.


RANDOM PIVOT FORMULA:

randomIndex = low + rand() % (high - low + 1)

Where:

low:
Starting index.

high:
Ending index.

high - low + 1:
Number of elements in the current subarray.

The formula generates an index between
low and high, inclusive.


ALGORITHM:

Step 1: Start.

Step 2: Initialise the random number generator
        using srand(time(0)).

Step 3: Initialise the array.

Step 4: Call quickSort(arr, 0, n-1).

Step 5: Check whether low < high.

Step 6: Generate a random index between
        low and high.

Step 7: Swap the randomly selected element
        with the last element.

Step 8: Select the last element as the pivot.

Step 9: Initialise i = low - 1.

Step 10: Traverse the array from low
         to high - 1.

Step 11: If arr[j] <= pivot:

         a) Increment i.
         b) Swap arr[i] and arr[j].

Step 12: Swap arr[i+1] with the pivot.

Step 13: Return the final pivot index.

Step 14: Recursively sort the left subarray.

Step 15: Recursively sort the right subarray.

Step 16: Repeat until all subarrays contain
         zero or one element.

Step 17: Print the sorted array.

Step 18: Stop.


BASE CONDITION:

if(low < high)

Recursion continues only when the subarray
contains more than one element.


EXAMPLE:

Input Array:

6 3 9 5 2 8 7

Suppose:

randomIndex = 3

Randomly selected Pivot = 5


FIRST PARTITION:

Swap the selected pivot with the
last element.

Array:

6 3 9 7 2 8 5

Pivot = 5


Compare all elements with the pivot.

Move 3 and 2 towards the left side.

Array before placing the pivot:

3 2 9 7 6 8 5

Swap pivot 5 with 9.


Array after first partition:

3 2 5 7 6 8 9


Left Subarray:

3 2


Pivot:

5


Right Subarray:

7 6 8 9


Recursively sort both subarrays.


FINAL OUTPUT:

Sorted Array: 2 3 5 6 7 8 9


TIME COMPLEXITY:

Best Case:
O(n log n)

Occurs when the randomly selected pivot
divides the array into approximately
equal subarrays.


Expected Case:
O(n log n)

Random pivot selection gives good expected
performance for distinct elements under
uniform random selection.


Worst Case:
O(n^2)

Occurs when random pivot selection repeatedly
produces highly unbalanced partitions.

Randomization reduces the probability of
this happening but does not eliminate it.


PARTITIONING COMPLEXITY:

O(n)


RANDOM PIVOT SELECTION COMPLEXITY:

O(1)


AUXILIARY SPACE COMPLEXITY:

Expected Case:
O(log n)

Worst Case:
O(n)

Reason:
Recursive function calls require stack memory.


ADVANTAGES:

1. Good expected time complexity.

2. Reduces dependence on input ordering.

3. Reduces the risk of poor pivot selection
   for distinct elements.

4. Does not require an additional array
   for partitioning.

5. Efficient for many practical sorting tasks.

6. Requires only a few additional statements
   compared to Deterministic Quick Sort.


LIMITATIONS:

1. Worst-case time complexity is still O(n^2).

2. Requires random number generation.

3. Execution time may vary between runs.

4. Requires recursion stack memory.

5. It is not a stable sorting algorithm.

6. The rand() modulo technique may introduce
   a small bias in random index selection.

7. With many equal elements, this two-way
   partitioning approach may still produce
   highly unbalanced partitions.

8. Three-way partitioning can improve
   performance for repeated elements.


DIFFERENCE BETWEEN DETERMINISTIC AND
RANDOMIZED QUICK SORT:

Deterministic Quick Sort:

1. Selects the pivot using a fixed rule.

2. Execution is predictable for a given input.

3. Performance depends on input arrangement
   and the pivot selection rule.

4. Average-case time: O(n log n).

5. Worst-case time: O(n^2).


Randomized Quick Sort:

1. Selects the pivot randomly.

2. Execution may differ between runs.

3. Expected performance is less dependent
   on the original input arrangement.

4. Expected time: O(n log n).

5. Worst-case time: O(n^2).


APPLICATIONS:

1. Sorting large collections of data.

2. Randomized algorithm analysis.

3. Data processing.

4. Sorting inputs with different arrangements.

5. Comparative algorithm performance analysis.


CONCLUSION:

Successfully implemented Randomized Quick Sort
using the Divide and Conquer strategy.

The algorithm randomly selects a pivot,
partitions the array and recursively sorts
the left and right subarrays.

Randomization improves expected performance
by reducing the likelihood of repeatedly
selecting poor pivots.


================ VIVA QUESTIONS ================


Q1. What is Randomized Quick Sort?

Ans: A Quick Sort variant in which the
     pivot is selected randomly.


Q2. Which algorithmic strategy is used?

Ans: Divide and Conquer with randomization.


Q3. What is the difference between Deterministic
     and Randomized Quick Sort?

Ans: Deterministic Quick Sort selects the
     pivot using a fixed rule.

     Randomized Quick Sort selects the
     pivot randomly.


Q4. Why do we select a random pivot?

Ans: To reduce the likelihood of repeatedly
     obtaining unbalanced partitions.


Q5. What is a randomized algorithm?

Ans: An algorithm that uses random choices
     during its execution.


Q6. What is the purpose of rand()?

Ans: To generate a pseudorandom integer.


Q7. What is the purpose of srand()?

Ans: To initialise the pseudorandom number
     generator with a seed value.


Q8. What is the purpose of time(0)?

Ans: To obtain the current calendar time,
     which can be used as a seed.


Q9. Why do we use srand(time(0))?

Ans: To usually generate different sequences
     of random numbers in different runs.


Q10. Why is srand() called only once?

Ans: Because the random number generator
     needs to be initialised only once.

     Repeated seeding may produce repeated
     random number sequences.


Q11. Which header file provides rand()?

Ans: cstdlib.


Q12. Which header file provides time()?

Ans: ctime.


Q13. What is the formula for selecting
     a random pivot index?

Ans: low + rand() % (high - low + 1).


Q14. Why do we add low in the formula?

Ans: To generate an index within the current
     subarray rather than starting from zero.


Q15. Why do we use high - low + 1?

Ans: It represents the total number of
     elements in the current subarray.


Q16. Why do we swap the random pivot
     with the last element?

Ans: To reuse the standard Lomuto
     partitioning logic.


Q17. Does the partitioning logic change?

Ans: No. Only the pivot selection
     method changes.


Q18. What is the best-case time complexity?

Ans: O(n log n).


Q19. What is the expected time complexity?

Ans: O(n log n) for distinct elements under
     uniform random pivot selection.


Q20. What is the worst-case time complexity?

Ans: O(n^2).


Q21. Does randomization eliminate
     the worst case?

Ans: No. It reduces the probability
     of encountering it.


Q22. What is the space complexity?

Ans: Expected O(log n) and worst-case O(n)
     due to recursive function calls.


Q23. Is Randomized Quick Sort stable?

Ans: No. Equal elements may change
     their relative order.


Q24. Is Randomized Quick Sort in-place?

Ans: Yes, partitioning occurs within the
     original array, with extra stack
     memory for recursion.


Q25. Does Randomized Quick Sort use recursion?

Ans: Yes. Both subarrays are sorted
     recursively.


Q26. What is the base condition?

Ans: Recursion stops when low >= high.


Q27. Is the output different on every run?

Ans: No. The pivot choices may differ,
     but the sorted values remain the same.


Q28. Is the execution time different
     on every run?

Ans: It may differ because the selected
     pivots may produce different partitions.


Q29. What is a pseudorandom number?

Ans: A number generated by an algorithm
     that behaves like a random number.


Q30. What is a seed?

Ans: An initial value used to initialise
     a pseudorandom number generator.


Q31. What happens if srand() is not used?

Ans: The default seed is used, which can
     produce the same random number sequence
     across multiple executions.


Q32. What is a Las Vegas Algorithm?

Ans: A randomized algorithm that always
     produces a correct result but may
     have varying execution time.


Q33. What is a Monte Carlo Algorithm?

Ans: A randomized algorithm with a bounded
     running time that may produce an
     incorrect result with some probability.


Q34. Which type is Randomized Quick Sort?

Ans: Las Vegas Algorithm.


Q35. Why is Randomized Quick Sort a
     Las Vegas Algorithm?

Ans: Because it always sorts the array
     correctly, but its execution time
     depends on random pivot selections.


Q36. Which Quick Sort variant is easier
     to implement?

Ans: Deterministic Quick Sort.


Q37. Which variant reduces the risk of
     input-dependent worst-case behaviour?

Ans: Randomized Quick Sort.


Q38. Is Randomized Quick Sort always faster?

Ans: No. Its performance depends on
     the randomly selected pivots.

     It also introduces randomization overhead.


Q39. What is the complexity of generating
     a random pivot index?

Ans: O(1) in this implementation.


Q40. What happens if all elements are equal?

Ans: This Lomuto partitioning implementation
     can still produce unbalanced partitions
     and O(n^2) time complexity.

     Three-way partitioning can help.


Q41. Can we use the first element as a pivot?

Ans: Yes, in Deterministic Quick Sort,
     the first element may be selected
     using a fixed rule.


Q42. What are the types of Quick Sort
     partitioning techniques?

Ans:
     1. Lomuto Partitioning.
     2. Hoare Partitioning.
     3. Three-way Partitioning.


Q43. Does Quick Sort require merging?

Ans: No. The elements are arranged through
     partitioning and recursive sorting.


Q44. What are the applications of
     Randomized Quick Sort?

Ans: Sorting, data processing, randomized
     algorithm analysis and performance analysis.

*/
