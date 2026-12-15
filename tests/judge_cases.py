"""Compile selected standalone submissions and check exact judge output."""
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]

def word_on_paper_case():
    words = ["a", "code", "practice"] * 333 + ["z"]
    boards = []
    for index, word in enumerate(words):
        column = index % 8
        start = index % (9 - len(word))
        grid = ["........"] * 8
        for row, letter in enumerate(word, start=start):
            grid[row] = "." * column + letter + "." * (7 - column)
        boards.extend(grid)
    return f"{len(words)}\n" + "\n".join(boards) + "\n", "\n".join(words) + "\n"


def picky_cat_limit_case():
    length = 100_000
    first = length // 2 + 1
    rest = (str(value) for value in range(1, length + 1) if value != first)
    return f"1\n{length}\n{first} " + " ".join(rest) + "\n", "YES\n"


CASES = {
    "picky_cat.cpp": [
        ("5\n4\n3 1 2 4\n4\n4 1 2 3\n3\n1 -2 -3\n5\n-4 1 -2 3 5\n1\n0\n", "YES\nNO\nYES\nNO\nYES\n"),
        picky_cat_limit_case(),
    ],
    "word_on_paper.cpp": [word_on_paper_case()],
    "too_long_word.cpp": [("4\nword\nabcdefghij\nabcdefghijk\nlocalization\n", "word\nabcdefghij\na9k\nl10n\n")],
    "helpful_math.cpp": [("3+2+1\n", "1+2+3\n"), ("2\n", "2\n"), ("3+1+3+1\n", "1+1+3+3\n")],
    "beautiful_year.cpp": [("1987\n", "2013\n"), ("2013\n", "2014\n")],
    "mex_rose.cpp": [
        ("6\n4 0\n0 0 1 4\n4 4\n0 1 2 3\n4 4\n4 4 4 4\n5 3\n0 3 3 2 5\n5 4\n0 4 5 5 5\n6 2\n2 2 2 3 4 6\n", "2\n0\n4\n2\n3\n3\n"),
    ],
    "Hit_the_Lottery.cpp": [("125\n", "3\n"), ("43\n", "5\n"), ("1000000000\n", "10000000\n")],
}


class JudgeOutputTests(unittest.TestCase):
    def test_compiled_solutions(self):
        with tempfile.TemporaryDirectory() as temporary:
            for source, cases in CASES.items():
                program = Path(temporary) / (Path(source).stem + ".exe")
                subprocess.run(
                    ["g++", "-std=c++11", "-Wall", "-Wextra", "-pedantic-errors", str(ROOT / source), "-o", str(program)],
                    check=True, timeout=30,
                )
                for input_text, expected in cases:
                    with self.subTest(source=source, input=input_text):
                        result = subprocess.run([str(program)], input=input_text, capture_output=True, text=True, check=True, timeout=3)
                        self.assertEqual(result.stdout, expected)


if __name__ == "__main__":
    unittest.main()
