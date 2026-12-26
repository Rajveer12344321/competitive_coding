# AGAILAB12B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Placement Assistant - Roadmap Agent Graph

The job description analyser knows which skills a role needs. This live lab turns it into a two-step **AI Placement Assistant** : a second node reads the skills from the shared state and writes a practical 7-day preparation roadmap. LangGraph connects the two nodes with edges, and the state is passed from one node to the next.

### Setup

Same as the analyser lab: `pip install langgraph langchain-openai python-dotenv` and `OPENAI_API_KEY` in `.env` (or `ChatGoogleGenerativeAI` from `langchain-google-genai` with `GOOGLE_API_KEY`). Keep the imports, `llm`, `PlacementState` and `analyse_job()` from that lab at the top of `main.py`.

### Step 1: The roadmap node
```
def generate_roadmap(state: PlacementState):
    prompt = f"""
    You are a placement preparation mentor.
    Required skills:
    {state['skills']}
    Create a practical 7-day
    preparation roadmap.
    Include:
    - Daily learning topics
    - Practical coding tasks
    - Interview preparation
    - Mini project suggestions
    """
    response = llm.invoke(prompt)
    return {"roadmap": response.content}

```

Node 2 reads the skills written by Node 1.

### Step 2: Build the graph and run it
```
graph = StateGraph(PlacementState)
graph.add_node("analyse", analyse_job)
graph.add_node("roadmap", generate_roadmap)
graph.add_edge(START, "analyse")
graph.add_edge("analyse", "roadmap")
graph.add_edge("roadmap", END)
agent = graph.compile()

jd = input("Paste the Job Description:\n")
result = agent.invoke({
    "job_description": jd,
    "skills": "",
    "roadmap": ""
})
print("\n===== REQUIRED SKILLS =====")
print(result["skills"])
print("\n===== PREPARATION ROADMAP =====")
print(result["roadmap"])

```
### Expected output

Required skills identified: Python, OOP, SQL, Django, REST APIs, DSA, Git. A suggested roadmap (illustrative; actual responses vary):

Day	Preparation
1	Python fundamentals
2	OOP concepts
3	SQL and databases
4	DSA and coding problems
5	Django and REST APIs
6	Git and mini project
7	Mock interview and revision
### Where each concept appears
Concept	In the code
LLM as reasoning engine	`ChatOpenAI`
Memory and context	`PlacementState`
Planning and task decomposition	analysis followed by roadmap generation
Agent workflow	`StateGraph`
Nodes	`analyse_job`, `generate_roadmap`
Edges	`add_edge()`

This is a basic LLM-powered LangGraph workflow, not yet a fully autonomous tool-using agent.

### Test it
- Paste the sample Python Developer job description and read the roadmap.
- Change the job description to a Java Developer role and compare the roadmaps.
- Why is it useful to keep analysis and planning in separate nodes instead of one Python function?

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T04:41:57.905Z  

```py
print(result["skills"])
print("\n===== PREPARATION ROADMAP =====")
print(result["roadmap"])
```

---

[View on CodeChef](https://www.codechef.com/problems/AGAILAB12B)