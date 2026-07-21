/*
A food delivery app like Swiggy has n delivery partners at
various distances (in km) from a restaurant. When an order is placed, 
assign it to the k nearest delivery partners and show them on the map.

Sample Input:

partners = [("Kiran",1.2), ("Ravi",0.5), ("Priya",3.1),
            ("Arjun",0.8), ("Meena",2.4)]
k = 3
Expected Output:

Top 3 nearest: [("Ravi",0.5), ("Arjun",0.8), ("Kiran",1.2)]
Follow-up: New partners keep joining. After each join, output the current k nearest.

Which Heap? Max Heap of size k (on distance)



*/