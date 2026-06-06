print("Enter your sentence ")
sentence = input()

# Initialize counters
count_a = count_e = count_i = count_o = count_u = 0

for char in sentence:
    if char == 'a' or char == 'A':
        count_a += 1
    elif char == 'e' or char == 'E':
        count_e += 1
    elif char == 'i' or char == 'I':
        count_i += 1
    elif char == 'o' or char == 'O':
        count_o += 1
    elif char == 'u' or char == 'U':
        count_u += 1

print("Frequency of each vowel:")
print("A:", count_a)
print("E:", count_e)
print("I:", count_i)
print("O:", count_o)
print("U:", count_u)
