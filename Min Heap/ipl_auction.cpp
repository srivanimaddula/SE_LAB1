/*

In IPL auction, a team has a budget of ₹80 crore. Players are being auctioned one by one, each with a bid price. The team wants to buy players greedily — always pick the cheapest available player until budget runs out, but must maintain a squad of exactly 11.

Twist: If a better (cheaper) player appears after buying an expensive one, swap if it saves money.

Input:

Budget = 80 crore
Players available (name, price in crore):
[Ravi(12), Priya(8), Arjun(15), Meena(6), Kiran(10),
 Player6(5), Player7(18), Player8(7), Player9(11), Player10(9), Player11(14)]
Expected: Select 11 cheapest players within budget

Which Heap? Min Heap on price (to always pick cheapest)



*/