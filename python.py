import math
# Take integer input from the user
a = int(input("Enter integer value for a: "))
b = int(input("Enter integer value for b: "))
a, b = map(int, input().split())
# Addition
print("Addition:", a + b)
# Subtraction
print("Subtraction:", a - b)
# Multiplication
print("Multiplication:", a * b)
# Division with error handling
if b == 0:
    print("Error: Division by zero is not allowed")
else:
    print("Division:", a / b)
# Power
print("Power (a^b):", a ** b)
# Number of test cases
tc = int(input())
for _ in range(tc):
    a, b = map(int, input().split())
    print(a ^ b)