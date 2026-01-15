def evaluate_postfix(expression):
    stack = []
    tokens = expression.split()

    for token in tokens:
        if token.isdigit():
            stack.append(float(token))
        else:
            op1 = stack.pop()
            op2 = stack.pop()

            if token == '+':
                stack.append(op1 + op2)
            elif token == '-':
                stack.append(op2 - op1)
            elif token == '*':
                stack.append(op1 * op2)
            elif token == '/':
                stack.append(op2 / op1)
            elif token == '^':
                stack.append(op2 ** op1)
            else:
               print(f"Unknown operator: {token}")

    return stack.pop()

# Example usage:
expr = input("Enter a postfix expression: ")    
result = evaluate_postfix(expr)
print(f"Result: {result}")
