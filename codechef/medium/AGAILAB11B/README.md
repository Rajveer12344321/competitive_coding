# AGAILAB11B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Placement Assistant - Job Description Analyser

A fresher reading a job description has to work out which skills it really asks for. In this live lab you start an **AI Placement Assistant** with LangGraph: a shared state and a first node that reads a job description and extracts the skills from it.

### Sample job description

Job Title: Python Developer (Fresher), Company: ABC Technologies, Experience: 0 to 1 years. We are looking for a Python Developer who has knowledge of: Python programming, Object-Oriented Programming, SQL and database management, Django or Flask, REST APIs, basic Data Structures and Algorithms, Git and GitHub, problem-solving and communication skills. Responsibilities: develop Python-based applications, work with databases, build and integrate APIs, debug and maintain code.

### What the assistant should find
Category	Extracted skills
Programming	Python, OOP
Database	SQL
Frameworks	Django, Flask
Backend	REST APIs
DSA	Arrays, strings, searching, sorting
Tools	Git, GitHub
Soft skills	Communication, problem-solving
### Setup
```
pip install langgraph langchain-openai python-dotenv

```

`.env`:

```
OPENAI_API_KEY=your_api_key_here

```

Never hardcode your API key or share it publicly. Used Gemini on Day 1? Swap `ChatOpenAI` for `ChatGoogleGenerativeAI` (package `langchain-google-genai`) and use `GOOGLE_API_KEY`.

### Step 1: State, model and imports
```
from typing import TypedDict
from dotenv import load_dotenv
from langchain_openai import ChatOpenAI
from langgraph.graph import StateGraph, START, END

load_dotenv()
llm = ChatOpenAI(model="gpt-4o-mini", temperature=0.3)

class PlacementState(TypedDict):
    job_description: str
    skills: str
    roadmap: str

```

`PlacementState` is the shared memory; `ChatOpenAI` is the reasoning engine.

### Step 2: The analyse node
```
def analyse_job(state: PlacementState):
    prompt = f"""
    You are a placement preparation assistant.
    Analyse this job description:
    {state['job_description']}
    Extract:
    1. Technical skills
    2. Tools and technologies
    3. Soft skills
    4. Important interview topics
    Return a structured, readable response.
    """
    response = llm.invoke(prompt)
    return {"skills": response.content}

```
### Step 3: Run it as a one-node graph
```
graph = StateGraph(PlacementState)
graph.add_node("analyse", analyse_job)
graph.add_edge(START, "analyse")
graph.add_edge("analyse", END)
agent = graph.compile()

jd = input("Paste the Job Description:\n")
result = agent.invoke({"job_description": jd, "skills": "", "roadmap": ""})
print("\n===== REQUIRED SKILLS =====")
print(result["skills"])

```

`input()` reads one line only, so paste the job description as a single line.

### Test it
- Paste the sample Python Developer job description.
- Does the skills section match the table above?
- Change the job description to a Java Developer role and compare.

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T04:41:15.859Z  

```py
from typing import TypedDict
from dotenv import load_dotenv
from langchain_google_genai import ChatGoogleGenerativeAI
from langgraph.graph import StateGraph, START, END

load_dotenv()

llm = ChatGoogleGenerativeAI(model="gemini-3.5-flash", temperature=0.3)



```

---

[View on CodeChef](https://www.codechef.com/problems/AGAILAB11B)