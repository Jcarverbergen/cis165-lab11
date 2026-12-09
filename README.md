# cis165-lab11
cis165-lab11/   reverse_array.cpp   README.md   AI_REFLECTION.md


Lab 11: Reverse an Array In Place
Course section: CIS-165-W099




Initial plan
Student action: Insert your own original pre-coding plan here. If you did not write one before receiving AI assistance, disclose that rather than backdating it.

AI-assisted design notes recorded before coding: Use an integer array of nine elements and generate values from 1 to 100 with rand(). Populate and display it using loops. Pair index i with SIZE - 1 - i and exchange their values using a temporary integer. Stop before SIZE / 2. Display the changed array in forward order and verify each position against the original in reverse order.




Compile and run
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array




Test records
The following tests were performed by ChatGPT using g++ with C++17 and the warning flags above. Fixed expected results were calculated before executing each test. The student should independently run and verify these tests before submitting.




Nine-element example
- Starting data: [1, 4, 9, 16, 9, 7, 4, 9, 11]
- Expected: [11, 9, 4, 7, 9, 16, 9, 4, 1]
- Actual: [11, 9, 4, 7, 9, 16, 9, 4, 1]
- Result: PASS (every position matches).



Even length
- Starting data: [1, 2, 3, 4]
- Expected: [4, 3, 2, 1]
- Actual: [4, 3, 2, 1]
- Result: PASS (every position matches).



Single element
- Starting data: [5]
- Expected: [5]
- Actual: [5]
- Result: PASS (every position matches).



Repeated and negative values
- Starting data: [-3, 7, 7, -2, 0]
- Expected: [0, -2, 7, 7, -3]
- Actual: [0, -2, 7, 7, -3]
- Result: PASS (every position matches).



Final random run
- Starting data: [83, 62, 97, 66, 75, 64, 50, 73, 55]
- Expected, derived from the original output before reading the reversed output: [55, 73, 50, 64, 75, 66, 97, 62, 83]
- Actual: [55, 73, 50, 64, 75, 66, 97, 62, 83]
- Result: PASS. All 9 positions match.

  
The temporary test copies replaced SIZE and random population with fixed initializers. The reversal loop and display loops were unchanged. The final source retains SIZE = 9 and rand() population; it compiled and ran successfully without compiler warnings. No test failures required corrections.
Explanation notes


1. The left index is i and the right index is SIZE - 1 - i. The loop runs while i is less than SIZE / 2, so each pair is swapped exactly once.
2. First, indices 0 and 8 are swapped: [11, 4, 9, 16, 9, 7, 4, 9, 1]. Next, indices 1 and 7 are swapped: [11, 9, 9, 16, 9, 7, 4, 4, 1].
3. Printing backward would leave the stored values unchanged. Swapping changes the original array, so even a normal forward display shows the reversed values.
4. The nine-element test checks an odd length with an unchanged middle element. The four-element test checks two swaps on an even length. With SIZE = 1, integer division gives zero, so the swap loop does not execute. All three were verified in the AI-run tests above.
