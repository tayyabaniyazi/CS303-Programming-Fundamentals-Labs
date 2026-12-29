Design Note – Farm Record Keeping Program

1. Problem Understanding

Farmers often maintain records of crop expenses and sales manually. This program provides a simple digital solution to record financial information and calculate the profit or loss of each crop season.

2. Data Representation

A structure named "FarmRecord" is used to store information about each crop.

It contains:

- Crop name
- Season
- Seed expense
- Fertiliser expense
- Diesel expense
- Labour expense
- Total sales

The program uses functions to perform different tasks and file handling to store records permanently.

3. Program Design

The program provides three menu options:

1. Add Farm Record
2. View Farm Records
3. Exit

When a farmer adds a record, the program calculates total expenses and saves the information in a text file. When records are viewed, the program calculates and displays profit or loss.

Formula:

Total Expenses = Seed + Fertiliser + Diesel + Labour

Profit/Loss = Total Sales − Total Expenses

4. Alternatives Considered

Alternative 1: Arrays and Structures

Records could be stored in an array of structures. This approach is simple but data would be lost when the program closes unless file handling is added.

Alternative 2: File Handling with Structures

The selected approach uses a structure to organise crop information and text files to store records. It allows information to remain available between program runs.

5. Justification of Selected Approach

File handling with structures was selected because it provides organised data storage and persistence. It also uses concepts taught in Programming Fundamentals, such as structures, functions, conditions and file handling.

6. Evaluation Method

The program is evaluated using normal inputs, boundary values and invalid inputs. Test cases cover profit, loss, zero values, negative values, invalid menu choices and multiple records.

7. Limitations

- The program uses a simple text file.
- Records cannot currently be edited or deleted.
- It is designed for basic farm record keeping.
- The program does not provide graphical reports.

8. Conclusion

The Farm Record Keeping Program provides a basic solution for recording crop expenses and sales. It demonstrates the practical use of C++ programming concepts in solving a real-world problem.
