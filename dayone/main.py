def part_one(file_name: str) -> None:
    freq: dict[int, int] = {}
    with open(file_name) as file:
       for line in file:
           num = int(line)
           if freq.get(num):
               freq[num] += 1
           else:
               freq[num] = 1

    freq = dict(sorted(freq.items(), key=lambda item: item[1], reverse=True))
    keys = list(freq.keys())

    print(keys[0] * keys[1] * keys[2])

def part_two(file_name: str) -> None:
    freq: dict[int, int] = {}
    with open(file_name) as file:
       for line in file:
           num = int(line)
           if freq.get(num):
               freq[num] += 1
           else:
               freq[num] = 1

    freq = dict(sorted(freq.items(), key=lambda item: item[1], reverse=True))
    keys = list(freq.keys())

    print(keys[len(keys) - 1] * keys[len(keys) - 2] * keys[len(keys) - 3])


part_one("input.txt")
part_two("input.txt")
