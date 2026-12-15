"""Compile selected standalone submissions and check exact judge output."""
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
CASES = {
    "too_long_word.cpp": [("4\nword\nabcdefghij\nabcdefghijk\nlocalization\n", "word\nabcdefghij\na9k\nl10n\n")],
    "helpful_math.cpp": [("3+2+1\n", "1+2+3\n"), ("2\n", "2\n"), ("3+1+3+1\n", "1+1+3+3\n")],
    "beautiful_year.cpp": [("1987\n", "2013\n"), ("2013\n", "2014\n")],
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
