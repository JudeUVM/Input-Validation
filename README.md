# C++ Input Validation

This program validates several different kinds of user input in C++, ensuring all input entered is the correct format and preventing any runtime errors. All the functionality of this program was written by me, with some starter code from Lisa Dion at UVM.

## Types of Input

| Type of input | Definition                                                        |
|---------------|-------------------------------------------------------------------|
| Character | A string of length 1                                              |
| Word | A string with no whitespace                                       |
| Sentence | A string that is read in until the user hits enter/newline        |
| Integer | A valid integer value with nothing else on the same line of input |
| Floating-Point Number | A valid floating-point number (which can be an integer, it isn't required to have a decimal part) and nothing else on the same line of input |

## What This Program Does

* validates all input, reprompting the user when invalid input is received or no input is received
* program does not remove leading and trailing whitespace. This means a single space can count as a valid character or sentence.
* program has no runtime errors, no matter what the user enters
* program utilizes a function for each type of input, to keep code organized

## Sample Output
The user input is in bold font.
<pre>
Enter a single character: <b>no</b>
Invalid input. Enter a single character: <b>NO</b>
Invalid input. Enter a single character: <b>but why?</b>
Invalid input. Enter a single character: <b>Ok here it is: a</b>
Invalid input. Enter a single character: <b>12345</b>
Invalid input. Enter a single character:
No input. Enter a single character: <b>1n2m3</b>
Invalid input. Enter a single character: <b>k</b>
You entered the character k
Enter a single word: <b>Here's a sentence instead</b>
Invalid input. Enter a single word:
No input. Enter a single word: <b>Ok wow</b>
Invalid input. Enter a single word: <b>butterfly</b>
You entered the word butterfly
Enter a sentence:
No input. Enter a sentence:
No input. Enter a sentence:
No input. Enter a sentence:
No input. Enter a sentence: <b>Peekaboo!</b>
You entered the sentence: Peekaboo!
Enter a number: <b>ok</b>
Invalid input. Enter a number: <b>five</b>
Invalid input. Enter a number:
No input. Enter a number: <b>123 abc</b>
Invalid input. Enter a number: <b>abc 123</b>
Invalid input. Enter a number: <b>1 1</b>
Invalid input. Enter a number: <b>-4bc</b>
Invalid input. Enter a number: <b>-4</b>
You entered the number -4
Enter a floating-point number: <b>nope</b>
Invalid input. Enter a number:
No input. Enter a number: <b>123 abc</b>
Invalid input. Enter a number: <b>3.1415926535something</b>
Invalid input. Enter a number: <b>525,600 minutes</b>
Invalid input. Enter a number: <b>10 4</b>
Invalid input. Enter a number: <b>7.8</b>
You entered the floating-point number 7.8
</pre>
