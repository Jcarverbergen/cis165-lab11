AI Reflection

Tools

I used ChatGPT to help develop the program, explain the array reversal process, review the formatting, and test the code using C++17.

Design Decision

The program uses a temporary variable to swap elements from opposite ends of the array. The right index is calculated using SIZE - 1 - i, and the loop stops at SIZE / 2. This approach prevents the elements from being swapped twice and eliminates the need for a second array. Special attention was also given to separating the include directives and using consistent four-space indentation based on previous assignment feedback.

Testing

One specific test used the array [1, 2, 3, 4]. The expected reversed array was [4, 3, 2, 1]. ChatGPT compiled and executed the program, and the actual output matched the expected result. All five required tests passed, and the final program compiled without errors or warnings.

Learning

The main concept I learned from this exercise is how an array can be modified directly by swapping elements instead of simply displaying them backward. I understand why the loop must stop at the midpoint. I still need to practice tracing array indices and writing array manipulation algorithms independently without relying on AI assistance.
