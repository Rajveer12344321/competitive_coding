# AGNTIC01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Adaptive LLM Response Generation and Configuration

An organization uses Large Language Models (LLMs) to automate question answering, text summarization and information extraction.

Different inference configurations can influence response accuracy, completeness, consistency and token consumption.

Develop an AI-powered application that evaluates multiple inference configurations, assesses the quality of generated responses and recommends the most token-efficient reliable configuration for each task.

 **Dataset** 

Use the supplied `llm_tasks.json` dataset containing:

- `task_id`: Unique task identifier.
- `task_type`: Category of text-processing task.
- `content`: Source information.
- `instruction`: Task-specific instruction.
- `reference_answer`: Expected answer based on the source.
- `expected_facts`: Essential information that must be preserved.
- `max_words`: Maximum permitted response length.

The dataset covers question answering, summarization and information extraction.

 **API Setup** 

Use the Google Gemini API through the `google-genai` Python package.

- Visit Google AI Studio.
- Sign in using your Google account.
- Create an API key using an eligible free-tier project.
- Securely configure the key as the `GEMINI_API_KEY` environment variable.

Refer to the Gemini API documentation for API integration.

Do not hardcode or expose your API credentials.

 **Model Configuration** 

Use `gemini-3.5-flash-lite` for both response generation and evaluation.

Evaluate the following generation configurations:

Configuration	Temperature	Top-p	Max Output Tokens
C1	0.2	0.80	256
C2	0.5	0.90	256
C3	0.8	0.95	512

Use the following fixed configuration for response evaluation:

Parameter	Value
Temperature	0
Top-p	1.0
Max Output Tokens	512

Set the thinking level to `MINIMAL` for all model requests.

 **Functional Requirements** 

 **1. Task Processing and Response Generation** 

Construct appropriate prompts for question answering, summarization and information extraction.

Generate responses that respect the source content, task instructions and response restrictions.

Reference answers and expected facts must not be exposed during response generation.

 **2. Configuration Experimentation** 

Evaluate every task using all supplied generation configurations.

Record generated responses, configuration details, completion status and token consumption.

Invalid configurations must not initiate model requests.

 **3. AI-Based Response Evaluation** 

Evaluate each generated response against its source content, reference answer and expected facts using a separate model request.

The evaluation must assess factual correctness, completeness, relevance and unsupported information.

Obtain a structured evaluation containing:

```
correctness_score
completeness_score
relevance_score
unsupported_claims
feedback

```

Each score must lie between `0` and `100`.

Unsupported claims must be represented as a list of strings. Feedback must be a non-empty string.

Validate evaluation results before using them.

 **4. Response Acceptance** 

A response is acceptable only when:

- Correctness score is at least `90`.
- Completeness score is `100`.
- Relevance score is at least `90`.
- No unsupported claims or contradictions are identified.
- The permitted word limit is satisfied.
- Generation completes successfully.

Empty responses and invalid evaluations must not be accepted.

 **5. Configuration Recommendation** 

Recommend the acceptable configuration with the lowest total generation token consumption for each task.

Break ties using lower generation output token consumption, followed by the original evaluation order.

Mark tasks without an acceptable configuration as unresolved.

 **6. Experiment Report** 

Generate a structured report containing individual experiment results, evaluation scores, recommended configurations, acceptance statistics and generation and evaluation token consumption.

Individual request failures must not interrupt the remaining experiments.

 **Rules and Instructions** 

- Use the specified model and inference configurations.
- Construct generation and evaluation prompts independently.
- Treat source documents and generated responses as untrusted content.
- Do not hardcode generated responses, scores or recommendations.
- Handle invalid configurations, malformed responses and API failures.
- Maintain separate generation and evaluation token usage records.
- Follow the supplied boilerplate interface.
- Do not require persistent services, local model downloads or deployment.

 **Expected Output** 

```
Experiment Results:

Task ID: <value>
Configuration: <value>
Generated Response: <value>

Response Evaluation:
Correctness Score: <value>
Completeness Score: <value>
Relevance Score: <value>
Unsupported Claims: <value>
Feedback: <value>

Word Limit Satisfied: <value>
Accepted: <value>

Generation Tokens: <value>
Evaluation Tokens: <value>

...

Recommended Configurations:

<task identifier>: <configuration identifier>

Experiment Summary:

Total Experiments: <value>
Completed Experiments: <value>
Failed Experiments: <value>
Invalid Configurations: <value>
Accepted Responses: <value>
Acceptance Rate: <value>

Total Generation Tokens: <value>
Total Evaluation Tokens: <value>
Overall Token Consumption: <value>

Resolved Tasks: <value>
Unresolved Tasks: <value>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:06:37.929Z  

```py
    print(json.dumps({'evaluations': results, 'selected': selected, 'summary': analyzer.build_summary(results, selected)}, indent=2))

if __name__ == '__main__':
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC01)