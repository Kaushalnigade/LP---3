
#include <iostream>
#include <algorithm>
using namespace std;

int partition(int arr[], int low, int high)
{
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
    int arr[] = {6, 3, 9, 5, 2, 8, 7};
    int n = 7;

    quickSort(arr, 0, n - 1);

    cout << "Sorted Array: ";

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}




/*

EXPERIMENT NO: 6(A)

TITLE:
Deterministic Quick Sort using Divide and Conquer.


AIM:

To implement Deterministic Quick Sort using
the Divide and Conquer strategy and analyse
its time and space complexity.


THEORY:

1. Quick Sort is a comparison-based sorting
   algorithm used to arrange elements in
   ascending or descending order.

2. Quick Sort uses the Divide and Conquer
   algorithmic strategy.

3. Divide and Conquer divides a large problem
   into smaller subproblems, solves them and
   obtains the final solution.

4. Quick Sort selects an element called
   the pivot.

5. The array is partitioned around the pivot.

6. Elements smaller than or equal to the
   pivot are placed on the left side.

7. Elements greater than the pivot are
   placed on the right side.

8. After partitioning, the pivot reaches
   its correct sorted position.

9. The left and right subarrays are sorted
   recursively.

10. In Deterministic Quick Sort, the pivot
    is selected using a fixed rule.

11. The pivot may be selected as the first,
    last or middle element using a fixed rule.

12. In this program, the last element is
    always selected as the pivot.

13. The partitioning technique used in this
    program is called Lomuto Partitioning.

14. The algorithm terminates when a subarray
    contains zero or one element.


DIVIDE AND CONQUER STRATEGY:

1. Divide:

   Select a pivot and partition the array
   into two subarrays.

2. Conquer:

   Recursively sort the left and right
   subarrays.

3. Combine:

   No separate merging operation is required.
   The elements are sorted in the original
   array through partitioning and recursion.


IMPORTANT VARIABLES:

arr[]:
Stores the elements to be sorted.

n:
Total number of elements.

low:
Starting index of the current subarray.

high:
Ending index of the current subarray.

pivot:
Element used to partition the array.

i:
Tracks the boundary of elements smaller
than or equal to the pivot.

j:
Traverses and compares array elements.

pi:
Stores the final index of the pivot.


IMPORTANT FUNCTIONS:

1. partition():

   Selects the pivot, rearranges elements
   and returns the final pivot index.

2. swap():

   Exchanges the values of two elements.

3. quickSort():

   Recursively sorts the left and right
   subarrays using Divide and Conquer.

4. main():

   Initialises the array, calls Quick Sort
   and prints the sorted elements.


ALGORITHM:

Step 1: Start.

Step 2: Initialise the array.

Step 3: Call quickSort(arr, 0, n-1).

Step 4: Check whether low < high.

Step 5: Select the last element as the pivot.

Step 6: Initialise i = low - 1.

Step 7: Traverse the array using j from
        low to high - 1.

Step 8: If arr[j] <= pivot:

        a) Increment i.
        b) Swap arr[i] and arr[j].

Step 9: Swap arr[i+1] with the pivot.

Step 10: Return i+1 as the pivot index.

Step 11: Recursively sort the left subarray.

Step 12: Recursively sort the right subarray.

Step 13: Repeat until all subarrays contain
         zero or one element.

Step 14: Print the sorted array.

Step 15: Stop.


BASE CONDITION:

if(low < high)

Recursion continues only when the subarray
contains more than one element.


PARTITIONING LOGIC:

pivot = arr[high]

If arr[j] <= pivot:

    i++;
    swap(arr[i], arr[j]);

After traversing the subarray:

    swap(arr[i+1], arr[high]);

Return i+1 as the pivot index.


EXAMPLE:

Input Array:

6 3 9 5 2 8 7

Pivot = 7


FIRST PARTITION:

Compare 6 with 7:
6 is smaller, so keep it on the left.

Compare 3 with 7:
3 is smaller, so keep it on the left.

Compare 9 with 7:
9 is greater, so do not move it to the left.

Compare 5 with 7:
Swap 5 and 9.

Array:
6 3 5 9 2 8 7

Compare 2 with 7:
Swap 2 and 9.

Array:
6 3 5 2 9 8 7

Compare 8 with 7:
8 is greater, so leave it unchanged.

Finally, swap the pivot 7 with 9.

Array after first partition:

6 3 5 2 7 8 9

Left Subarray:
6 3 5 2

Pivot:
7

Right Subarray:
8 9

Recursively sort both subarrays.


FINAL OUTPUT:

Sorted Array: 2 3 5 6 7 8 9


TIME COMPLEXITY:

Best Case:
O(n log n)

Occurs when the pivot divides the array
into approximately equal subarrays.


Average Case:
O(n log n)

Under the usual random-input assumption,
the partitions are sufficiently balanced
on average.


Worst Case:
O(n^2)

Occurs when the pivot repeatedly produces
highly unbalanced partitions.

For example, selecting the last element
as the pivot in an already sorted array.


PARTITIONING COMPLEXITY:

O(n)

Because every element in the current
subarray is compared with the pivot.


RECURRENCE RELATIONS:

Best Case:

T(n) = 2T(n/2) + O(n)

Result: O(n log n)


Worst Case:

T(n) = T(n-1) + O(n)

Result: O(n^2)


AUXILIARY SPACE COMPLEXITY:

Best and Average Case:
O(log n)

Worst Case:
O(n)

Reason:
Additional memory is required for
recursive function calls.

Quick Sort rearranges the elements in
the original array without requiring
an additional array for partitioning.


ADVANTAGES:

1. Easy to understand and implement.

2. Efficient average-case performance.

3. Does not require an additional array
   for partitioning.

4. Uses Divide and Conquer.

5. No separate merging operation is required.

6. Suitable for sorting large arrays.


LIMITATIONS:

1. Worst-case time complexity is O(n^2).

2. Performance depends on pivot selection.

3. Requires additional recursion stack memory.

4. Standard Quick Sort is not a stable
   sorting algorithm.

5. Fixed pivot selection can produce
   highly unbalanced partitions.

6. Deep recursion may cause stack overflow.


APPLICATIONS:

1. Sorting numerical data.

2. Sorting records.

3. Data processing.

4. Searching and sorting applications.

5. Algorithm performance analysis.


CONCLUSION:

Successfully implemented Deterministic
Quick Sort using Divide and Conquer.

The algorithm selects the last element
as the pivot, partitions the array and
recursively sorts both subarrays.


================ VIVA QUESTIONS ================


Q1. What is Quick Sort?

Ans: A comparison-based sorting algorithm
     that uses Divide and Conquer.


Q2. Which algorithmic strategy is used?

Ans: Divide and Conquer.


Q3. What is Divide and Conquer?

Ans: An algorithmic technique that divides
     a problem into smaller subproblems,
     solves them and obtains the final solution.


Q4. What are the phases of Divide and Conquer?

Ans:
     1. Divide.
     2. Conquer.
     3. Combine.


Q5. What is a pivot?

Ans: An element selected to partition
     the array into two subarrays.


Q6. What is Deterministic Quick Sort?

Ans: A Quick Sort variant in which the
     pivot is selected using a fixed rule.


Q7. Which pivot is selected in this program?

Ans: The last element of the current subarray.


Q8. What is partitioning?

Ans: Rearranging array elements around
     the selected pivot.


Q9. Which partitioning technique is used?

Ans: Lomuto Partitioning.


Q10. What is the purpose of partition()?

Ans: To rearrange elements and return
     the final pivot index.


Q11. What is the purpose of swap()?

Ans: To exchange the values of two elements.


Q12. What does low represent?

Ans: Starting index of the current subarray.


Q13. What does high represent?

Ans: Ending index of the current subarray.


Q14. Why is i initialised to low - 1?

Ans: Because initially no smaller element
     has been placed in the left partition.


Q15. What is the purpose of j?

Ans: To traverse and compare elements
     with the pivot.


Q16. What does pi represent?

Ans: The final index of the pivot.


Q17. Why do we swap arr[i+1] and arr[high]?

Ans: To place the pivot between the smaller
     and greater elements.


Q18. What is the purpose of quickSort()?

Ans: To recursively sort the subarrays.


Q19. What is the base condition?

Ans: Recursion stops when low >= high.


Q20. Why is recursion used in Quick Sort?

Ans: To sort the smaller subarrays
     independently.


Q21. What is the best-case time complexity?

Ans: O(n log n).


Q22. What is the average-case time complexity?

Ans: O(n log n).


Q23. What is the worst-case time complexity?

Ans: O(n^2).


Q24. When does the best case occur?

Ans: When the pivot divides the array
     into approximately equal subarrays.


Q25. When does the worst case occur?

Ans: When the pivot repeatedly produces
     highly unbalanced partitions.


Q26. What happens for an already sorted
     array using the last element as pivot?

Ans: It produces unbalanced partitions
     and O(n^2) time complexity.


Q27. What is the space complexity?

Ans: O(log n) in the average case and
     O(n) in the worst case due to recursion.


Q28. Is Quick Sort an in-place algorithm?

Ans: Yes, its partitioning rearranges elements
     within the original array, although
     recursion requires stack space.


Q29. Is Quick Sort a stable algorithm?

Ans: No. The relative order of equal elements
     may change during swapping.


Q30. What is a stable sorting algorithm?

Ans: An algorithm that preserves the
     relative order of equal elements.


Q31. What is an in-place sorting algorithm?

Ans: An algorithm that rearranges elements
     in the original array using little
     additional storage for the elements.


Q32. What is the complexity of partitioning?

Ans: O(n) for a subarray containing n elements.


Q33. Does Quick Sort require merging?

Ans: No. Unlike Merge Sort, Quick Sort
     does not require a separate merging step.


Q34. What is the difference between
     Quick Sort and Merge Sort?

Ans: Quick Sort partitions around a pivot.

     Merge Sort divides the array into halves
     and merges the sorted halves.


Q35. How can the worst-case risk be reduced?

Ans: By using improved pivot selection,
     such as randomized pivot selection.


Q36. What is Randomized Quick Sort?

Ans: A Quick Sort variant in which the
     pivot is selected randomly.


Q37. What is the best-case recurrence?

Ans: T(n) = 2T(n/2) + O(n).


Q38. What is the worst-case recurrence?

Ans: T(n) = T(n-1) + O(n).


Q39. Does Deterministic Quick Sort always
     select the last element?

Ans: No. It may use any fixed pivot
     selection rule. Our code selects
     the last element.


Q40. What are other Divide and Conquer algorithms?

Ans:
     1. Merge Sort.
     2. Binary Search.
     3. Strassen's Matrix Multiplication.

*/
