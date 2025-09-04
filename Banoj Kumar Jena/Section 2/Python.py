def demo_scope():
    x = 10
    def inner():
        y = 20
        return x + y
    return inner()

print("Result:", demo_scope())
