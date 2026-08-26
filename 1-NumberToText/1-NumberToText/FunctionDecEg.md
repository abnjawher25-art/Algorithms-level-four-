🔢 NumberToText — C++ Number-to-English Converter

A structured explanation of the NumberToText() program that converts an integer into its English textual representation using recursive decomposition.

📌 Project Overview

This program contains two main functions:

ReadNumber() — reads an integer from the user.

NumberToText() — converts the integer into English words.

Example:

Input:
12345

Output:
Twelve Thousands Three Hundred Fourty Five

⚠️ The current implementation is educational rather than production-ready. It contains spelling, spacing, grammar, range, and architecture issues that are discussed below.

🧩 Functions

1. ReadNumber()

int ReadNumber(string Msg)
{
    int Number = 0;

    cout << Msg;
    cin >> Number;

    return Number;
}

🧠 Algorithms and execution flow

The function follows a simple linear algorithm:

Start
  ↓
Display the message
  ↓
Read an integer
  ↓
Store it in Number
  ↓
Return Number
  ↓
End

📦 Requirements and inputs

Input:

Msg — a string containing the message displayed to the user.

Output:

An int containing the entered number.

Dependencies:

#include <iostream>
#include <string>

💡 Programming concepts

This function demonstrates:

Function declaration and definition.

Parameters.

Local variables.

Return values.

Standard input/output.

string.

int.

✅ Best practices

A better input function should validate the input:

int ReadNumber(const string& Msg)
{
    int Number;

    cout << Msg;
    cin >> Number;

    while (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid input. Enter a number: ";
        cin >> Number;
    }

    return Number;
}

This requires:

#include <limits>

❌ Bad implementations

Avoid:

int ReadNumber(string Msg)
{
    int Number;
    cin >> Number;
    return Number;
}

when the application requires reliable user input, because:

There is no validation.

cin may enter a failed state.

Invalid input can break later program flow.

🔢 Algorithmic foundations

The algorithm is:

O(1)

The function performs a constant number of operations regardless of the numerical value.

2. NumberToText()

string NumberToText(int Number)

This is the core algorithm of the program.

🧠 Algorithms and execution flow

The function uses recursive decomposition.

The number is divided into logical groups:

0
1–19
20–99
100–999
1,000–999,999
1,000,000–999,999,999
1,000,000,000+

For example:

1234567
   ↓
1 million
234 thousand
567

Conceptually:

NumberToText(1234567)
        ↓
NumberToText(1) + "Million"
        ↓
NumberToText(234) + "Thousand"
        ↓
NumberToText(567)

The % operator extracts the remainder:

Number % 1000

The / operator extracts the higher group:

Number / 1000

📦 Requirements and inputs

Input

int Number

Output

string

Required headers

#include <iostream>
#include <string>

💡 Programming Concepts

The function demonstrates several important C++ concepts.

1. Conditional branching

if (Number >= 20 && Number <= 99)

The function selects an algorithm according to the numerical range.

2. Recursion

Example:

return arr[Number / 10] + " " +
       NumberToText(Number % 10);

The function calls itself with a smaller value.

3. Arrays

string arr[] =
{
    "One",
    "Two",
    "Three"
};

Arrays store predefined textual representations.

4. Integer division

Number / 10

Extracts the tens component.

Example:

47 / 10 = 4

5. Modulo

Number % 10

Extracts the remainder.

Example:

47 % 10 = 7

6. String concatenation

"One " + NumberToText(Number % 100)

Combines multiple pieces of text.

🔢 Algorithmic Foundations

The mathematical foundation is base-10 positional decomposition.

For example:

5827

can be decomposed as:

5 × 1000
8 × 100
2 × 10
7 × 1

For large numbers, the algorithm works with groups of three digits:

5 | 827
5 thousand + 827

and:

12 | 345 | 678
12 million + 345 thousand + 678

The core operations are:

Number / 1000
Number % 1000

⚠️ Code Issues

The current implementation contains several problems.

1. Typographical errors

The source contains:

"Sevevteen"

Correct:

"Seventeen"

It also contains:

"Fourty"

Correct:

"Forty"

And:

"Ninty"

Correct:

"Ninety"

And:

"Hunderds"

Correct:

"Hundred"

And:

"Thousands"

should normally be:

"Thousand"

depending on the grammar structure.

2. Incorrect tens array

The current code uses:

string arr[] =
{
    ",", ",", "Twenty", "Thirty",
    "Fourty", "Fifty", "Sixty",
    "Seventy", "Eighty", "Ninty"
};

The first two elements are placeholders because the index is:

Number / 10

A clearer design is to create a dedicated Tens array indexed intentionally from 0 to 9.

3. Incorrect pluralization

The code generates:

One Thousands
Two Thousands

The correct English form is:

One Thousand
Two Thousand

The same issue exists with:

Millions
Billions

The unit should generally be singular:

One Million
Two Million
One Billion
Two Billion

when used as part of number naming.

4. Missing spaces

For example:

return "One Thousand" + NumberToText(Number % 1000);

may produce:

One ThousandTwo Hundred

because there is no guaranteed separator.

A robust implementation should centralize spacing rather than manually adding spaces everywhere.

5. Negative numbers

The current function does not properly handle:

-25

A production implementation should explicitly support:

Negative Twenty Five

or reject negative values.

6. Integer range

int is platform-dependent, although on modern Windows systems it is commonly 32-bit.

The implementation attempts to handle billions but does not correctly protect against every possible int value.

For a more controlled implementation, use:

long long

if larger numbers are required.

7. Unsupported values

The final else assumes the number is a billion-scale number:

return NumberToText(Number / 1000000000)
       + "Billions "
       + NumberToText(Number % 1000000000);

This is dangerous because invalid or unsupported values can reach this branch.

✅ Best Practices

1. Use const

Instead of:

string Msg

prefer:

const string& Msg

when the function does not need to modify the string.

2. Avoid duplicated literals

Instead of repeatedly writing:

"Thousand"
"Million"
"Billions"

centralize them in a data structure.

3. Separate responsibilities

The program should have separate functions for:

Input
Validation
Conversion
Formatting
Output

4. Use meaningful names

Prefer:

number

instead of ambiguous names when appropriate.

For arrays:

ones
tens
scales

are much clearer than generic names such as:

arr

❌ Bad Implementations

Giant if/else chain

A very large chain such as:

if (...)
else if (...)
else if (...)
else if (...)
...

becomes difficult to maintain.

The current program is already moving toward this problem.

Mixing conversion and formatting

Avoid making the recursive algorithm responsible for every space and punctuation rule.

Better:

Number decomposition
        ↓
Word generation
        ↓
Formatting

Hard-coding repeated information

Avoid scattering words throughout dozens of branches.

Centralize:

ones[]
teens[]
tens[]
scales[]

🏗️ Better Architecture

A cleaner architecture could be:

main()
 │
 ├── ReadNumber()
 │
 ├── ValidateNumber()
 │
 ├── NumberToText()
 │     │
 │     ├── ConvertBelow1000()
 │     ├── ConvertGroups()
 │     └── AddScale()
 │
 └── PrintResult()

A more scalable design:

NumberToText
      ↓
Split number into 3-digit groups
      ↓
Convert each group
      ↓
Attach scale:
      Thousand
      Million
      Billion
      ↓
Join words
      ↓
Return final string

This architecture is easier to extend.

🔐 Authentication / Authorization / Bitmask

These concepts are not required by the current program.

There is no:

User login.

Password.

Permission system.

Roles.

Access-control system.

Bitmask permission model.

If this converter becomes part of a larger application, authorization could control features such as:

Guest:
    Convert numbers

User:
    Convert + Save history

Admin:
    Convert + Save + Delete history + Manage users

A permission system could use an enum:

enum Permission
{
    None   = 0,
    Read   = 1 << 0,
    Write  = 1 << 1,
    Delete = 1 << 2,
    Admin  = 1 << 3
};

This is where bitmasking becomes useful.

For example:

int permissions = Read | Write;

But adding authentication to this small converter would be unnecessary over-engineering unless the project grows into a larger system.

💾 Serialization / Deserialization / File I/O

The current program does not store data.

It only performs:

Input → Conversion → Output

A future version could save conversion history:

12345 → Twelve Thousand Three Hundred Forty Five
500   → Five Hundred
999   → Nine Hundred Ninety Nine

File output

Example:

ofstream File("history.txt");

File << Number << " -> "
     << NumberToText(Number)
     << '\n';

File.close();

Required header:

#include <fstream>

Deserialization

If structured storage is required, the program could later read records from:

JSON
CSV
TXT
Database

For a small educational project:

TXT/CSV

is enough.

For a serious application:

SQLite / Database

would be more appropriate.

🔎 Search / Delete / Update / Transactions

These operations are not part of the current converter.

They become relevant if the program stores conversion history.

For example:

ID | Number | Text
------------------------------
1  | 100     | One Hundred
2  | 500     | Five Hundred
3  | 1000    | One Thousand

Then the system could support:

Search

Search by ID
Search by number
Search by generated text

Delete

Delete conversion record

Update

Modify stored record

Transactions

Transactions make sense when multiple related database operations must succeed or fail together.

For example:

Create conversion
    ↓
Save number
    ↓
Save generated text
    ↓
Save timestamp

If any operation fails, the transaction could roll back.

For the current console program, transaction management is unnecessary.

🔄 Complete Program Flow

The current program follows this sequence:

┌─────────────────────┐
│       Start         │
└──────────┬──────────┘
           ↓
┌─────────────────────┐
│    ReadNumber()     │
└──────────┬──────────┘
           ↓
┌─────────────────────┐
│   NumberToText()    │
└──────────┬──────────┘
           ↓
┌─────────────────────┐
│ Check number range  │
└──────────┬──────────┘
           ↓
     ┌─────┴─────┐
     │ Recursive  │
     │  split     │
     └─────┬─────┘
           ↓
┌─────────────────────┐
│ Build English text  │
└──────────┬──────────┘
           ↓
┌─────────────────────┐
│    Print result     │
└──────────┬──────────┘
           ↓
┌─────────────────────┐
│        End          │
└─────────────────────┘

📊 Complexity

For this style of implementation, the number of recursive levels is limited by the number of digit groups.

For normal 32-bit integers, recursion depth is very small.

Approximate complexity:

Time:  O(log₁₀ N)
Space: O(log₁₀ N)

because the number is repeatedly reduced using division.

The practical performance is extremely fast. The bigger concern is correctness and maintainability, not speed.

🚀 Recommended Next Version

The next version should focus on correctness first.

Version 2 roadmap

Phase 1 — Fix correctness

Fix spelling errors.

Fix spacing.

Fix singular/plural scale names.

Handle zero.

Handle negative numbers.

Validate user input.

Define a clear supported range.

Phase 2 — Improve architecture

Create ConvertBelow1000().

Create NumberToText() around groups of three digits.

Use const.

Replace generic arr names.

Centralize number-word data.

Separate input, conversion, and output.

Phase 3 — Add application features

Conversion history.

Save history to a file.

Load history from a file.

Search history.

Delete history.

Update records.

Add timestamps.

Phase 4 — Advanced version

SQLite database.

User accounts.

Authentication.

Authorization.

Bitmask permissions.

Transaction support.

Unit tests.

Logging.

Error handling.

🧪 Example Test Cases

Input

Expected output

0

Empty string in current implementation; ideally Zero

1

One

19

Nineteen

20

Twenty

25

Twenty Five

100

One Hundred

101

One Hundred One

999

Nine Hundred Ninety Nine

1000

One Thousand

1234

One Thousand Two Hundred Thirty Four

1000000

One Million

-10

Should be handled explicitly

🎯 Key Lessons

This small program teaches several concepts that become important in larger software systems:

Functions
   ↓
Conditional Logic
   ↓
Arrays
   ↓
String Processing
   ↓
Integer Division
   ↓
Modulo
   ↓
Recursion
   ↓
Algorithmic Decomposition
   ↓
Software Architecture

The most important lesson is not the English-number conversion itself.

The real lesson is learning how to transform a problem into smaller, well-defined computational steps.

📚 Final Assessment

Area

Current implementation

Basic C++ syntax

✅ Good

Functions

✅ Good

Recursion

✅ Present

Arrays

✅ Present

Input validation

❌ Missing

Negative numbers

❌ Missing

Spelling correctness

❌ Needs fixing

Formatting

⚠️ Needs improvement

Architecture

⚠️ Basic

File I/O

❌ Not implemented

Serialization

❌ Not implemented

Authentication

❌ Not applicable

Authorization

❌ Not applicable

Bitmask

❌ Not applicable

Search/Delete/Update

❌ Not applicable

Database transactions

❌ Not applicable

Production readiness

❌ Not yet

🏁 Conclusion

NumberToText() is a good educational example because it combines:

Recursion

Integer arithmetic

Arrays

Conditional branching

String concatenation

Problem decomposition

However, the current implementation should be treated as a learning version, not production code.

The strongest next step is to redesign the algorithm around three-digit groups:

Billions | Millions | Thousands | Units

and create a reusable function such as:

ConvertBelow1000()

That approach produces cleaner code, fewer bugs, easier testing, and a much better foundation for future features.
