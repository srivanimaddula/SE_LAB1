/*
A stock trader executes buy/sell transactions throughout the day. 
After every transaction, the trading system must report the median profit 
of all transactions so far 
(to detect if the trader is performing above or below average in real time).

Sample Input:

transactions = [200, -50, 400, 150, -30, 600, 90]
(positive = profit, negative = loss)

Expected Output after each transaction:

After 200    → median = 200
After -50    → median = 75.0
After 400    → median = 200
After 150    → median = 175.0
After -30    → median = 150
After 600    → median = 175.0
After 90     → median = 150
Which Heap? Max Heap + Min Heap (classic median finder)



*/