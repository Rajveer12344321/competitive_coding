# AGAILAB09B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### RAG Pipeline - Index University PDFs

A university has handbooks, policies and placement guidelines as PDFs. An LLM has never seen them, so it cannot answer questions about them on its own. Retrieval-Augmented Generation (RAG) fixes this by indexing the documents first and retrieving the relevant parts at question time.

In this live lab you build the **indexing half** of a small RAG pipeline: read each PDF page, split it into overlapping chunks, and store the chunks in a ChromaDB vector database together with their source file and page number.

Pipeline (run once): PDFs in `docs/`, read each page with `pypdf`, chunks of 1000 characters with 200 overlap, stored in ChromaDB as text + source + page.

### Setup
```
pip install chromadb pypdf google-genai python-dotenv

``` ```
docs/ text-based university PDFs
main.py
.env

```

`.env`:

```
GEMINI_API_KEY=your_api_key_here
GEMINI_MODEL=gemini-2.5-flash-lite

```

ChromaDB downloads its default embedding model on first use. Never share your API key.

### Step 1: Index the documents
```
import glob, os, chromadb
from pypdf import PdfReader

db = chromadb.PersistentClient(path="db")
col = db.get_or_create_collection("university")

for path in glob.glob("docs/*.pdf"):
    for page, p in enumerate(PdfReader(path).pages, 1):
        text = " ".join((p.extract_text() or "").split())
        for i in range(0, len(text), 800): # 1000 chars, 200 overlap
            col.upsert(ids=[f"{path}-{page}-{i}"],
                       documents=[text[i:i+1000]],
                       metadatas=[{"source": path, "page": page}])

print("Chunks stored:", col.count())

```
- `PersistentClient` saves the index in the local `db` folder.
- `extract_text()` reads each page, so the page number is kept.
- `upsert(...)` stores the chunk, its id and the source/page metadata. Running it again does not create duplicates.
### Step 2: Check the index

Add a quick similarity search to see that the right chunks come back:

```
hits = col.query(query_texts=["minimum attendance"], n_results=3)
for doc, meta in zip(hits["documents"][0], hits["metadatas"][0]):
    print(meta["source"], "page", meta["page"], ":", doc[:120])

```
### Try it
- Add two or three text-based PDFs to `docs/` and run `python main.py`. Note how many chunks were stored.
- Search for a phrase you know is in one PDF. Is that page among the top 3?
- Change the chunk size to 500 with 100 overlap (step 400). How do the chunk count and the search results change?

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T04:09:14.721Z  

```py
import glob, os, chromadb
from pypdf import PdfReader

# Step 1: Index the documents
db = chromadb.PersistentClient(path="db")
col = db.get_or_create_collection("university")

for path in glob.glob("docs/*.pdf"):
    for page, p in enumerate(PdfReader(path).pages, 1):
        text = " ".join((p.extract_text() or "").split())

```

---

[View on CodeChef](https://www.codechef.com/problems/AGAILAB09B)