# AGNTIC05

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### AI Placement Preparation Assistant

A university wants to provide students with an intelligent placement preparation assistant that helps them understand placement policies, evaluate their technical skills and prepare for interviews.

Develop an integrated AI application that understands student requests, selects appropriate tools and generates useful responses using the supplied placement resources.

 **Provided Data** 

The supplied `llm_tasks.json` file contains:

- University placement documents.
- Technical interview questions.
- Learning resources for different technical skills.
- Student requests and simulated model responses.

A simulated model interface is provided for intent classification, embedding generation and response generation.

No external API credentials or internet connectivity are required.

 **Functional Requirements** 

 **1. Request Classification** 

Identify the student's intended activity using the supplied model interface.

The assistant must support the following activities:

Intent	Purpose
`policy_query`	Answer questions using placement documents.
`resume_analysis`	Compare candidate skills against job requirements.
`interview_preparation`	Retrieve technical interview questions.
`learning_roadmap`	Recommend learning activities for missing skills.

Unsupported or invalid requests must be handled appropriately.

 **2. Placement Knowledge Retrieval** 

Retrieve relevant placement documents using their vector representations.

Use cosine similarity to identify the most relevant documents.

Retrieve at most `3` documents with a similarity score of at least `0.25`.

Arrange documents in decreasing order of similarity, preserving their original order when scores are equal.

 **3. Resume and Skill Gap Analysis** 

Compare the supplied candidate skills against the required job skills.

Identify matching skills, missing skills and skill coverage.

Skill comparison must ignore case, surrounding whitespace and duplicate entries.

Arrange skill lists alphabetically and round skill coverage to two decimal places.

Report complete coverage when no skills are required.

 **4. Interview Preparation** 

Retrieve technical interview questions matching the requested skill and difficulty.

Supported difficulty levels are `easy`, `medium` and `hard`.

Respect the requested question limit and preserve the original question bank order.

 **5. Learning Roadmap** 

Recommend learning activities for missing technical skills using the supplied learning resources.

Exclude skills already possessed by the candidate.

Return an empty activity list for skills without available resources.

 **6. Integrated Assistant Workflow** 

Use the classified intent to select and execute the appropriate tool.

Provide the tool result to the simulated model to generate a final response.

For placement-related questions, include valid source references from the retrieved documents.

If relevant placement information is unavailable, return:

```
Insufficient information to answer the question.

```

Do not generate an additional model response in this case.

 **7. Execution Report** 

Return the identified intent, executed tool, tool result, final response, source references and token consumption.

Handle invalid model responses and tool execution failures without terminating the application.

 **Rules and Instructions** 

- Use the supplied simulated model interface.
- Execute only supported tools.
- Validate tool arguments and model responses.
- Do not hardcode answers, tool results or recommendations.
- Maintain document metadata during retrieval.
- Do not modify the supplied resources.
- Allow at most two model generation requests per student request.
- Do not use external APIs, databases or persistent services.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Student Request:
<request>

Identified Intent:
<intent>

Tool Result:
<result>

Assistant Response:
<generated response>

Sources:
<source references>

Token Consumption:
<total tokens>

Execution Status:
<status>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:12:18.910Z  

```py
        print(json.dumps({
            "request": task["request"],
            **result
        }, indent=2))


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC05)