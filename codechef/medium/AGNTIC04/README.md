# AGNTIC04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Technical Interview Preparation Agent

A placement preparation platform wants to introduce an intelligent assistant that helps students prepare for technical interviews.

Unlike a traditional chatbot, the assistant must be capable of using available tools to retrieve interview questions, assess student performance and recommend further practice.

Develop an AI agent that processes student requests, executes appropriate tools and uses their results to complete interview preparation tasks.

 **Provided Data** 

The supplied `llm_tasks.json` file contains:

- A technical interview question bank.
- Practice recommendations for different technical skills.
- Student requests and simulated model responses.

A simulated LLM interface is provided for agent decision-making. No external API credentials or internet connectivity are required.

 **Available Tools** 

The agent must support the following tools:

Tool	Purpose
`get_questions`	Retrieve interview questions for a specified skill and difficulty.
`assess_performance`	Evaluate performance using the number of correctly answered questions.
`recommend_practice`	Recommend learning activities for a specified skill based on performance.

 **Functional Requirements** 

 **1. Interview Question Retrieval** 

Retrieve questions from the supplied question bank based on the requested skill, difficulty and question limit.

Supported difficulty levels are `easy`, `medium` and `hard`.

Skill and difficulty matching must be case-insensitive.

Preserve the original question order. Return an empty list when no matching questions are available.

 **2. Performance Assessment** 

Calculate the student's performance percentage using the number of correctly answered questions and total attempted questions.

Classify performance according to the following criteria:

Score	Performance
Below 50	Needs Improvement
50 to below 80	Satisfactory
80 to 100	Strong

Round the performance percentage to two decimal places.

Reject invalid question counts.

 **3. Practice Recommendations** 

Provide learning recommendations for the specified technical skill using the supplied practice resources.

Recommend the appropriate learning activities according to the student's performance level.

Return an empty list if no suitable resources are available.

 **4. Tool Execution** 

Execute tools requested by the simulated LLM.

Only registered tools may be executed. Invalid tool names or arguments must produce an error observation rather than terminate the agent.

 **5. Agent Workflow** 

Process the student request through the simulated LLM.

The model may request a tool execution or provide a final response.

When a tool is requested, execute it and return its result to the model as an observation.

Continue until the model provides a final response or the maximum permitted number of iterations is reached.

Allow at most `5` model interactions per request.

 **6. Final Report** 

Return the final response, executed tool history and agent execution status.

 **Rules and Instructions** 

- Use the supplied simulated LLM interface.
- Do not hardcode tool results or final responses.
- Execute only the registered tools.
- Validate tool arguments before execution.
- Preserve tool execution history.
- Do not execute arbitrary code received from the model.
- Prevent unlimited agent execution.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Student Request:
<request>

Tool Execution History:
<tool names, arguments and observations>

Final Response:
<agent response>

Execution Status:
<status>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:09:47.057Z  

```py
import json
import math


class InterviewPreparationAgent:

    DIFFICULTIES = ("easy", "medium", "hard")
    MAX_STEPS = 5

    def __init__(self, model=None, questions=None, resources=None):

```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC04)