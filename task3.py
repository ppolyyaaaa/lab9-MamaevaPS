def fibonacci():
    """Бесконечный генератор чисел Фибоначчи."""
    a, b = 0, 1
    while True:
        yield a
        a, b = b, a + b

# Использование
fib = fibonacci()

print("First 10 Fibonacci numbers:")
for _ in range(10):
    print(next(fib), end=" ")
print()