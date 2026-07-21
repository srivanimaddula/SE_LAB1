/*
A hospital emergency room receives patients continuously. Each patient has a severity score (1–10, where 10 is most critical). 
The doctor can only treat one patient at a time. Implement a system that always serves the most critical patient first.

Additionally, the hospital administrator wants to know at any time: "Who are the top 3 most critical patients waiting?"

Input:

Operations:
admit("Ravi", severity=8)
admit("Priya", severity=3)
admit("Arjun", severity=10)
admit("Meena", severity=6)
treat()         → Who gets treated?
treat()         → Who is next?
top3Waiting()   → Who are top 3?

Expected Output:

treat()       → Arjun (severity 10)
treat()       → Ravi (severity 8)
top3Waiting() → [Meena(6), Priya(3), ...]
Which Heap? 

*/