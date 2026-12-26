import json
import math


class InterviewPreparationAgent:

    DIFFICULTIES = ("easy", "medium", "hard")
    MAX_STEPS = 5

    def __init__(self, model=None, questions=None, resources=None):
