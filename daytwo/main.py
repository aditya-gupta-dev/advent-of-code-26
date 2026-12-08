import sys

def part_one(file_name: str) -> int:
    file = open(file_name)
    program = file.read()
    color_index = {'r': 0, 'o': 1, 'y': 2, 'g': 3, 'b': 4, 'v': 5}
    curr = 0  
    total = 0

    for ch in program.strip():
        if ch in color_index:
            target = color_index[ch]
            total += (target - curr - 1) % 6 + 1
            curr = target

    return total

def part_two(file_name: str) -> int:
    file = open(file_name)
    program = file.read() 
    color_index = {'r': 0, 'o': 1, 'y': 2, 'g': 3, 'b': 4, 'v': 5}
    counts = [0] * 6

    for ch in program.strip():
        if ch in color_index:
            counts[color_index[ch]] += 1

    curr = 0  
    total = 0

    while any(counts):
        for d in range(6, 0, -1):
            target = (curr + d) % 6
            if counts[target] > 0:
                total += d + (counts[target] - 1) * 6
                counts[target] = 0
                curr = target
                break

    return total

if __name__ == "__main__":
    print(part_one("input.txt"))
    print(part_two("input.txt"))
