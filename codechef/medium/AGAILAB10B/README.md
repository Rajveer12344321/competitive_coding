# AGAILAB10B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### RAG Pipeline - Answer with Citations

With the university PDFs indexed in ChromaDB, the next step is to answer questions from them. For every question the app retrieves the 3 nearest chunks, builds a prompt that contains only that context, and asks Gemini to answer with `[n]` citations. If the documents do not hold the answer, the model must say it does not know.

Pipeline (every question): question, top 3 nearest chunks, prompt with context and `[n]` rules, Gemini answer + sources.

### Setup

Use the same setup as the indexing lab (`pip install chromadb pypdf google-genai python-dotenv`, PDFs in `docs/`, `GEMINI_API_KEY` and `GEMINI_MODEL` in `.env`). Keep the indexing code from that lab at the top of `main.py` so the collection `col` exists.

### Step 1: Retrieve and answer
```
from dotenv import load_dotenv
from google import genai

load_dotenv()
client = genai.Client(api_key=os.getenv("GEMINI_API_KEY"))

def ask(question):
    hits = col.query(query_texts=[question], n_results=3)
    pairs = zip(hits["documents"][0], hits["metadatas"][0])
    context = "\n".join(f"[{n}] ({m['source']}, page {m['page']}) {d}"
                        for n, (d, m) in enumerate(pairs, 1))
    prompt = ("Answer only from the context and cite as [n]. "
              "If the answer is not there, say you don't know.\n"
              f"Context:\n{context}\nQuestion: {question}")
    reply = client.models.generate_content(
        model=os.getenv("GEMINI_MODEL"), contents=prompt)
    print(reply.text, "\n\nSources:\n" + context)

ask(input("Question: "))

```
- `n_results=3` is top-k: the 3 closest chunks.
- The prompt rules tell the model to answer from the context, cite `[n]` and admit gaps.
- The sources are printed from the stored metadata, not from the model's memory.
### Run it
```
$ python main.py
Question: What is the minimum attendance required?
...answer with [1] [2] citations...

Sources:
[1] (docs/handbook.pdf, page 12)...

```

Illustrative output. Actual responses will vary.

### Test it
- Ask something the documents answer. Open the cited page and check it.
- Ask something they do not cover. Does the assistant admit it does not know?
- Change `n_results` from 3 to 1 and compare the answers.

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T04:12:39.682Z  

```py
    )
    print(reply.text, "\n\nSources:\n" + context)


ask(input("Question: "))
```

---

[View on CodeChef](https://www.codechef.com/problems/AGAILAB10B)