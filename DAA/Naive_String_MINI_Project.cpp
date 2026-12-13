
#include <iostream>
#include <string>
using namespace std;

// Naive String Matching
void naiveSearch(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    for(int i = 0; i <= n - m; i++)
    {
        int j;

        for(j = 0; j < m; j++)
        {
            if(text[i + j] != pattern[j])
                break;
        }

        if(j == m)
            cout << "Pattern found at index " << i << endl;
    }
}

// Rabin-Karp String Matching
void rabinKarp(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    if(m == 0 || m > n)
        return;

    int d = 256;
    int q = 101;

    int p = 0, t = 0, h = 1;

    // Calculate highest positional value
    for(int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    // Calculate initial hash values
    for(int i = 0; i < m; i++)
    {
        p = (d * p + pattern[i]) % q;
        t = (d * t + text[i]) % q;
    }

    // Slide pattern over the text
    for(int i = 0; i <= n - m; i++)
    {
        // Compare hash values
        if(p == t)
        {
            int j;

            for(j = 0; j < m; j++)
            {
                if(text[i + j] != pattern[j])
                    break;
            }

            if(j == m)
                cout << "Pattern found at index "
                     << i << endl;
        }

        // Calculate hash of next window
        if(i < n - m)
        {
            t = (d * (t - text[i] * h)
                 + text[i + m]) % q;

            if(t < 0)
                t = t + q;
        }
    }
}

int main()
{
    string text = "ABABCABCAB";
    string pattern = "ABC";

    cout << "Text: " << text << endl;
    cout << "Pattern: " << pattern << endl;

    cout << "\nNaive String Matching:\n";
    naiveSearch(text, pattern);

    cout << "\nRabin-Karp String Matching:\n";
    rabinKarp(text, pattern);

    return 0;
}









/*

EXPERIMENT NO: 7 (MINI PROJECT)

TITLE:

Naive String Matching and Rabin-Karp
String Matching Algorithm.


AIM:

To implement Naive and Rabin-Karp String
Matching algorithms and compare their
working for the same input.


THEORY:

STRING MATCHING:

1. String Matching is a technique used to
   find the occurrence of a pattern inside
   a given text.

2. The main objective is to find all
   starting positions of the pattern.

3. Text represents the original string.

4. Pattern represents the substring
   that needs to be searched.


NAIVE STRING MATCHING:

1. Naive String Matching uses the
   Brute Force approach.

2. It checks the pattern at every
   possible position in the text.

3. Characters are compared one by one.

4. If a mismatch occurs, the pattern
   is shifted by one position.

5. If all characters match, the starting
   index of the pattern is displayed.

6. No preprocessing or hashing is required.


RABIN-KARP ALGORITHM:

1. Rabin-Karp is a string matching algorithm
   based on hashing.

2. Hashing converts a string into a
   numerical value called a hash value.

3. The algorithm calculates the hash value
   of the pattern and the current text window.

4. If the hash values are different,
   character comparison is skipped.

5. If the hash values are equal, actual
   characters are compared to confirm a match.

6. Different strings may have the same hash
   value. This is called a hash collision.

7. Rabin-Karp uses Rolling Hash to calculate
   the hash of the next window efficiently.

8. Rolling Hash removes the contribution
   of the first character and adds the
   contribution of the next character.

9. A prime number is used for the modulo
   operation to keep hash values within
   a fixed range.


IMPORTANT VARIABLES:

text:
Original string in which searching is performed.

pattern:
String that needs to be searched.

n:
Length of the text.

m:
Length of the pattern.

i:
Starting index of the current text window.

j:
Index used for character comparison.

d:
Base used for hashing (256).

q:
Prime modulus used in hashing (101).

p:
Hash value of the pattern.

t:
Hash value of the current text window.

h:
Highest positional value used in rolling hash.


IMPORTANT FUNCTIONS:

1. naiveSearch():

   Searches the pattern using direct
   character comparison.

2. rabinKarp():

   Searches the pattern using hash values
   and rolling hash.

3. length():

   Returns the length of a string.

4. main():

   Initialises the text and pattern and
   calls both searching algorithms.


ALGORITHM 1: NAIVE STRING MATCHING

Step 1: Start.

Step 2: Accept the text and pattern.

Step 3: Calculate their lengths n and m.

Step 4: Traverse the text from index 0
        to n-m.

Step 5: Compare each character of the
        pattern with the current text window.

Step 6: If a mismatch occurs, stop the
        current comparison.

Step 7: If all characters match, display
        the starting index.

Step 8: Shift the pattern by one position.

Step 9: Repeat until all possible positions
        have been checked.

Step 10: Stop.


ALGORITHM 2: RABIN-KARP STRING MATCHING

Step 1: Start.

Step 2: Accept the text and pattern.

Step 3: Calculate their lengths n and m.

Step 4: Initialise the hash base and
        prime modulus.

Step 5: Calculate the highest positional
        value h.

Step 6: Calculate the initial hash value
        of the pattern and text window.

Step 7: Compare both hash values.

Step 8: If the hash values are equal,
        compare actual characters.

Step 9: If all characters match, display
        the starting index.

Step 10: Calculate the hash value of the
         next window using rolling hash.

Step 11: Repeat until all possible
         positions have been checked.

Step 12: Stop.


IMPORTANT FORMULAS:

Highest Positional Value:

h = (d^(m-1)) % q


Initial Hash Calculation:

p = (d * p + pattern[i]) % q

t = (d * t + text[i]) % q


Rolling Hash:

t = (d * (t - text[i] * h)
     + text[i+m]) % q


EXAMPLE:

Text    = ABABCABCAB

Pattern = ABC


DRY RUN:

Index    Text Window    Result

0        ABA            Mismatch
1        BAB            Mismatch
2        ABC            Match
3        BCA            Mismatch
4        CAB            Mismatch
5        ABC            Match
6        BCA            Mismatch
7        CAB            Mismatch


OUTPUT:

Naive String Matching:

Pattern found at index 2
Pattern found at index 5

Rabin-Karp String Matching:

Pattern found at index 2
Pattern found at index 5


TIME AND SPACE COMPLEXITY:

NAIVE STRING MATCHING:

Best Case: O(n)

Worst Case: O(n * m)

Auxiliary Space: O(1)

Reason:
The algorithm compares the pattern at
every possible starting position.


RABIN-KARP STRING MATCHING:

Best Case: O(n + m)

Expected Case: O(n + m)

Worst Case: O(n * m)

Auxiliary Space: O(1)

Reason:
Rolling Hash allows the next window hash
to be calculated in constant time.

In the worst case, frequent hash matches
require repeated character comparisons.

Here:

n = Length of text.
m = Length of pattern.

Space complexity excludes input copies.


ADVANTAGES OF NAIVE STRING MATCHING:

1. Easy to understand and implement.
2. No preprocessing is required.
3. No additional data structures required.
4. Suitable for small texts and patterns.
5. Provides accurate matching results.


LIMITATIONS OF NAIVE STRING MATCHING:

1. Can perform unnecessary comparisons.
2. Slow for large texts and patterns.
3. Worst-case time complexity is O(n*m).


ADVANTAGES OF RABIN-KARP:

1. Uses efficient hash comparisons.
2. Avoids unnecessary character comparisons.
3. Uses Rolling Hash.
4. Suitable for multiple pattern searching
   when appropriately extended.
5. Can perform efficiently on large texts.


LIMITATIONS OF RABIN-KARP:

1. Hash collisions may occur.
2. Requires initial hash calculations.
3. More complex than Naive String Matching.
4. Performance depends on hashing.
5. Worst-case time complexity is O(n*m).


APPLICATIONS:

1. Text searching.
2. Search engines.
3. Plagiarism detection.
4. DNA sequence matching.
5. Document searching.
6. Text editors.
7. Pattern recognition.
8. Information retrieval.


OBSERVATION:

Both Naive and Rabin-Karp algorithms
produce the same matching positions.

Naive String Matching directly compares
characters at each possible position.

Rabin-Karp compares hash values first
and verifies characters only when
hash values match.

Rolling Hash helps Rabin-Karp avoid
recalculating the complete hash of
every text window.


CONCLUSION:

Successfully implemented Naive and
Rabin-Karp String Matching algorithms.

Both algorithms successfully identify
the pattern in the given text.

Naive String Matching uses the Brute
Force approach, whereas Rabin-Karp uses
Hashing and Rolling Hash to improve
searching efficiency under suitable
conditions.


================ VIVA QUESTIONS ================


Q1. What is String Matching?

Ans: A technique used to find the occurrence
     of a pattern inside a given text.


Q2. What is a text?

Ans: The original string in which searching
     is performed.


Q3. What is a pattern?

Ans: The string that needs to be searched
     inside the text.


Q4. Which algorithms are implemented?

Ans:
     1. Naive String Matching.
     2. Rabin-Karp String Matching.


Q5. What is Naive String Matching?

Ans: A string searching algorithm that
     compares the pattern at every
     possible position in the text.


Q6. Which approach is used in Naive
     String Matching?

Ans: Brute Force.


Q7. What is Brute Force?

Ans: An approach that directly examines
     possible choices to find a solution.


Q8. What is Rabin-Karp Algorithm?

Ans: A string matching algorithm that
     uses hashing to search for a pattern
     inside a text.


Q9. Which technique is used in Rabin-Karp?

Ans: Hashing and Rolling Hash.


Q10. What is hashing?

Ans: A technique that converts input data
     into a numerical hash value.


Q11. What is a hash value?

Ans: A numerical value generated from
     input data using a hash function.


Q12. What is a hash function?

Ans: A function that maps input data
     to a hash value.


Q13. What is a hash collision?

Ans: A situation in which two different
     inputs produce the same hash value.


Q14. What is Rolling Hash?

Ans: A hashing technique that efficiently
     calculates the next window's hash
     using the previous window's hash.


Q15. Why is Rolling Hash used?

Ans: To avoid recalculating the complete
     hash value for every text window.


Q16. Why do we compare characters even
     when hash values are equal?

Ans: To confirm the actual match because
     hash collisions may occur.


Q17. What happens if hash values differ?

Ans: The pattern cannot match the current
     window, so character comparison
     is skipped.


Q18. What is a sliding window?

Ans: A technique in which a fixed-size
     window moves across the input.


Q19. What is the window size in this program?

Ans: The length of the pattern.


Q20. What is the purpose of d = 256?

Ans: It represents the base used for
     hashing byte-sized characters.


Q21. What is the purpose of q = 101?

Ans: It is a prime modulus used to keep
     hash values within a fixed range.


Q22. Why is a prime number used?

Ans: A suitable prime modulus helps
     distribute hash values, although
     collisions can still occur.


Q23. What is the purpose of p?

Ans: To store the hash value of the pattern.


Q24. What is the purpose of t?

Ans: To store the hash value of the
     current text window.


Q25. What is the purpose of h?

Ans: To remove the contribution of the
     first character during rolling
     hash calculation.


Q26. Why do we use i <= n-m?

Ans: To ensure that the complete pattern
     can fit within the remaining text.


Q27. What does j == m indicate?

Ans: All characters of the pattern
     have matched successfully.


Q28. Why is break used?

Ans: To stop comparing characters
     when a mismatch is found.


Q29. What is the time complexity of Naive
     String Matching?

Ans: O(n*m) in the worst case.


Q30. What is the best-case complexity
     of Naive String Matching?

Ans: O(n), when mismatches are detected
     immediately.


Q31. What is the expected time complexity
     of Rabin-Karp?

Ans: O(n+m) under suitable hashing
     assumptions.


Q32. What is the worst-case complexity
     of Rabin-Karp?

Ans: O(n*m).


Q33. Why does Rabin-Karp have O(n*m)
     worst-case complexity?

Ans: Because frequent hash matches may
     require character comparison at
     every possible position.


Q34. What is the auxiliary space
     complexity of both algorithms?

Ans: O(1), excluding input copies.


Q35. Does this program use recursion?

Ans: No. Both algorithms use iterative loops.


Q36. Does Rabin-Karp always perform
     better than Naive String Matching?

Ans: No. Performance depends on the
     input, pattern and hash collisions.


Q37. Which algorithm is easier to implement?

Ans: Naive String Matching.


Q38. Which algorithm uses preprocessing?

Ans: Rabin-Karp, because it calculates
     the initial hash values.


Q39. What is the difference between
     Naive and Rabin-Karp?

Ans: Naive directly compares characters.

     Rabin-Karp compares hash values
     first and then verifies characters.


Q40. Why do we handle negative hash values?

Ans: To keep the hash value within the
     required non-negative modulo range.


Q41. Who developed the Rabin-Karp algorithm?

Ans: Michael O. Rabin and Richard M. Karp.


Q42. What are the matching indices
     in our example?

Ans: Index 2 and index 5.


Q43. What happens if the pattern is
     longer than the text?

Ans: No matching position exists.


Q44. Can overlapping patterns be detected?

Ans: Yes. Both algorithms shift the
     window by one position.


Q45. Name other String Matching algorithms.

Ans:
     1. Knuth-Morris-Pratt (KMP).
     2. Boyer-Moore Algorithm.
     3. Z Algorithm.


Q46. What is the time complexity of KMP?

Ans: O(n+m).


Q47. Is hashing the same as encryption?

Ans: No. Hashing generates a hash value,
     whereas encryption protects data
     by converting it into ciphertext.


Q48. What are the applications of
     String Matching?

Ans: Text searching, plagiarism detection,
     DNA matching and document searching.


Q49. What is the objective of this mini project?

Ans: To implement both algorithms and
     compare their working for the
     same text and pattern.


Q50. Do both algorithms produce the
     same output?

Ans: Yes. Both identify all valid
     occurrences of the same pattern.

*/
