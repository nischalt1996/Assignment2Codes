# A simple Python example that reflects dynamic typing, scope, and closure
a = 10
a = "ten"

def make_counter():
    count = 0
    def counter():
        nonlocal count
        count += 1
        return count
    return counter

my_counter = make_counter()
print(my_counter())
print(my_counter())

