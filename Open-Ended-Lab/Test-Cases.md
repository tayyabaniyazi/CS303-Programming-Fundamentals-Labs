Test Cases – Farm Record Keeping Program

No.| Test Scenario| Input| Expected Result
1| Add a valid crop record| Wheat, Winter, expenses 14000, sales 20000| Record saved; profit 6000
2| Calculate a loss| Expenses 15000, sales 10000| Loss of 5000
3| Calculate zero profit| Expenses 10000, sales 10000| Profit/Loss = 0
4| Zero expenses| All expenses 0, sales 5000| Profit 5000
5| Zero sales| Expenses 5000, sales 0| Loss of 5000
6| Negative seed expense| Seed = -500| Invalid input message
7| Negative sales| Sales = -1000| Invalid input message
8| Invalid menu choice| Choice = 9| Invalid choice message
9| Non-numeric menu input| Choice = abc| Invalid input message
10| View records when no file exists| Select option 2| No records found
11| Add multiple records| Add two different crops| Both records displayed
12| Exit program| Choice = 3| Program closes

Testing Evaluation

The program is evaluated using normal, boundary and invalid inputs. Expected results are compared with actual outputs to identify errors.

Note: Actual test results should be recorded after running each test case.
