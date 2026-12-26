# AGNTIC03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### University Knowledge Assistant Using RAG

A university maintains several documents containing academic regulations, examination policies and placement guidelines.

Students often spend considerable time searching through these documents to find answers to their questions.

Develop a Retrieval-Augmented Generation (RAG) application that retrieves relevant information from university documents and generates answers supported by the retrieved content.

 **Provided Data** 

The supplied `llm_tasks.json` file contains university documents and student queries.

A simulated model interface is provided for generating embeddings and answers. No external API credentials or internet connectivity are required.

 **Functional Requirements** 

 **1. Document Preparation** 

Process the supplied documents by removing unnecessary whitespace and dividing their content into smaller chunks.

Each chunk must retain its original document identifier and title.

Use a maximum of `40` words per chunk without overlap.

 **2. Embedding Generation** 

Generate vector representations of the document chunks using the supplied embedding interface.

Maintain the generated embeddings temporarily within the application.

 **3. Relevant Information Retrieval** 

Retrieve the document chunks that are most relevant to a student query.

Use cosine similarity to compare the query embedding with document embeddings.

Retrieve at most `3` chunks having a similarity score of at least `0.25`.

Arrange retrieved chunks in decreasing order of similarity. Preserve their original order when similarity scores are equal.

 **4. Context Construction** 

Construct a suitable context using the retrieved chunks.

Include source identifiers and document titles so that generated answers can reference the relevant documents.

 **5. Answer Generation** 

Construct a prompt containing the student query and retrieved context.

Generate an answer using the supplied model interface.

The answer must rely on the retrieved information and include appropriate source references.

If no relevant information is retrieved, return:

```
Insufficient information to answer the question.

```

Do not initiate an answer-generation request in this case.

 **Rules and Instructions** 

- Use the supplied simulated model interface.
- Do not hardcode answers or retrieval results.
- Retain document metadata throughout the retrieval process.
- Do not modify the supplied documents.
- Handle empty documents, zero-length vectors and irrelevant queries.
- Do not use external databases, APIs or persistent vector storage.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Question:
<student query>

Answer:
<generated answer>

Sources:
<document identifiers and titles>

```

If relevant information is unavailable, display the insufficient-information message with an empty source list.

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:09:29.368Z  

```py
        )

        print(json.dumps({
            "question": query["question"],
            **result
        }, indent=2))


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC03)