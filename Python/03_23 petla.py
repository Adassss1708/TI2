


def to_lower(text):
    result = []
    for ch in text:
        if 'A' <= ch <= 'Z':
            # ord('a') - ord('A') == 32
            result.append(chr(ord(ch) + (ord('a') - ord('A'))))
        else:
            result.append(ch)
    return ''.join(result)


def to_upper(text):
    result = []
    for ch in text:
        if 'a' <= ch <= 'z':
            result.append(chr(ord(ch) - (ord('a') - ord('A'))))
        else:
            result.append(ch)
    return ''.join(result)


def text_size(text):
    size = 0
    for _ in text:
        size += 1
    return size


def main():
    while True:
        text = input("Enter new text: \n")

        if text == "":
            break

        print(text)
        print(to_lower(text))
        print(to_upper(text))
        print(text_size(text))


if __name__ == "__main__":
    main()
