""" module docstring """
import sys
import re


def read_stuff(filename):
    """ docstring """

    with open(filename, "r", encoding="utf8") as f:
        bpattern = re.compile(r"LAYOUT_preonic_grid")
        epattern = re.compile(r"\),$")
        ink = False
        for line in f.readlines():
            if epattern.search(line):
                ink = False
                print(line)
            if ink is True:
                out = f"{', '.join(parse_tokens(line))}"
                if out[-1] != '\\':
                    print(f"\t{out},")
                else:
                    print(f"\t{out}")
            if bpattern.search(line):
                ink = True
                print(bpattern.sub("LAYOUT_ortho_5x15", line), end="")


def parse_tokens(input_string):
    """ docstring """

    tokens = []
    current_token = []
    parenthesis_depth = 0
    c = 0
    for char in input_string:
        if char == '(':
            parenthesis_depth += 1
            current_token.append(char)
        elif char == ')':
            parenthesis_depth -= 1
            current_token.append(char)
        elif char == ',' and parenthesis_depth == 0:
            tokens.append(''.join(current_token).strip())
            c += 1
            if c == 6:
                tokens.append("KC_TR")
                tokens.append("KC_TR")
                tokens.append("KC_TR")
            current_token = []
        else:
            current_token.append(char)

    # Add the last token, if any
    if current_token:
        tokens.append(''.join(current_token).strip())

    tokens = [x for x in tokens if x != '\\']
    return tokens

# Example usage
# input_string = "token1, token2, (token3, token4), token5"
# tokens = parse_tokens(input_string)
# print(tokens)


# Check if at least one argument is passed (excluding the script name)
if len(sys.argv) > 1:
    # The first command line argument intended as the filename
    filename_o = sys.argv[1]
    print(f"Filename provided: {filename_o}")
    read_stuff(filename_o)
else:
    print("No filename provided.")
