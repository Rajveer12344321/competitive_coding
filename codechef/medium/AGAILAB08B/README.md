# AGAILAB08B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### AI Study Notes Assistant - Syllabus and Tips

This lab finishes the **AI Study Notes Assistant**. After the notes are analysed, the app compares them with the exam syllabus and then acts as a study coach. The three calls form a prompt chain: **Extract, then Compare, then Suggest**.

Prompt engineering concepts used: contextual prompting, task decomposition, role prompting and the constraint "do not invent".

### Setup

Use the same setup as the notes analysis lab: `pip install google-genai python-dotenv`, a `.env` file with `GEMINI_API_KEY` and `GEMINI_MODEL`, and your class notes in `sample_notes.txt`. Start `main.py` with the client setup:

```
import os
from google import genai
from dotenv import load_dotenv

load_dotenv()
client = genai.Client(api_key=os.getenv("GEMINI_API_KEY"))
MODEL = os.getenv("GEMINI_MODEL", "gemini-2.5-flash-lite")

```

Add the `notes_prompt` and `analyse_notes()` function from the notes analysis lab as well.

### Step 1: Compare notes with the syllabus
```
def compare_notes(notes, syllabus):
    prompt = f"""
    Compare the notes with the exam syllabus.
    Notes:
    {notes}
    Syllabus:
    {syllabus}
    Identify:
    1. Topics covered
    2. Topics missing
    3. Unclear explanations
    4. Revision suggestions
    Do not invent information.
    """
    response = client.models.generate_content(model=MODEL, contents=prompt)
    return response.text

```

The `f` before the quotes inserts `{notes}` and `{syllabus}` directly.

### Step 2: Generate study suggestions
```
def generate_study_tips(notes):
    prompt = f"""
    You are a friendly study coach.
    Review the following class notes.
    Suggest:
    1. Topics to revise first
    2. Key terms to memorise
    3. Practice questions to try
    4. Areas where notes need more detail
    Do not invent facts.
    Notes:
    {notes}
    """
    response = client.models.generate_content(model=MODEL, contents=prompt)
    return response.text

```
### Step 3: Run the application
```
notes = open("sample_notes.txt").read()
syllabus = "Variables, Loops, Functions, Lists"

print("\nNOTES ANALYSIS")
print(analyse_notes(notes))
print("\nSYLLABUS CHECK")
print(compare_notes(notes, syllabus))
print("\nSTUDY SUGGESTIONS")
print(generate_study_tips(notes))

``` ```
python main.py

```

Expected results: topic and key concepts, definitions and examples, important points, syllabus coverage and study suggestions.

### Test it
- **Syllabus matching** : change the syllabus and check which topics are reported as covered or missing.
- **Study suggestions** : check whether the study tips are relevant to your notes.
- **Missing information** : give notes that skip a syllabus topic. Does the AI notice the gap without inventing content?

## Solution

**Language:** properties  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-24T05:03:17.178Z  

```properties
GEMINI_API_KEY=AIzaSyAvr5DB0AkOseJi83wrqMHZyfkFyZugkIA
GEMINI_MODEL=gemini-3.5-flash-lite

```

---

[View on CodeChef](https://www.codechef.com/problems/AGAILAB08B)