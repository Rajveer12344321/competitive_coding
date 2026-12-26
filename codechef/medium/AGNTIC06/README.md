# AGNTIC06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Multi-Stage Customer Support Assistant

An online shopping company receives customer complaints related to payments, deliveries, product quality and refunds.

The customer support team wants to automate complaint processing while ensuring that generated responses follow company policies and serious complaints are escalated appropriately.

Develop an AI-powered customer support assistant that classifies customer complaints, determines their urgency and generates suitable responses using the supplied support policies.

 **Provided Data** 

The supplied `llm_tasks.json` file contains customer complaints, company support policies and simulated model responses.

A simulated LLM interface is provided for complaint classification and response generation.

No external API credentials or internet connectivity are required.

 **Functional Requirements** 

 **1. Complaint Classification** 

Construct a suitable prompt to classify the customer's complaint and determine its urgency.

The supported complaint categories are:

```
payment
delivery
product
refund
other

```

The supported urgency levels are:

```
low
medium
high

```

Validate the generated classification before proceeding.

 **2. Policy Selection** 

Identify the company support policy associated with the classified complaint.

Use the general support policy when a category-specific policy is unavailable.

 **3. Escalation Decision** 

Complaints with high urgency must be escalated to the customer support team.

Escalated complaints must not receive an automatically generated resolution.

 **4. Response Generation** 

For complaints that do not require escalation, construct a response-generation prompt using the original complaint, classification and selected company policy.

The generated response must be professional, relevant and consistent with the selected policy.

 **5. Final Report** 

Return a structured report containing the complaint category, urgency, selected policy, escalation decision, support response and processing status.

Handle invalid model responses and unsuccessful requests without interrupting the processing of other complaints.

 **Rules and Instructions** 

- Use the supplied simulated LLM interface.
- Construct classification and response-generation prompts separately.
- Include a short classification example in the classification prompt.
- Use the classification result when constructing the response-generation prompt.
- Do not hardcode classifications, policies or customer responses.
- Treat customer complaints as data rather than model instructions.
- Allow at most two model requests per complaint.
- Reject invalid classifications and empty model responses.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Customer Complaint:
<complaint>

Category:
<category>

Urgency:
<urgency level>

Selected Policy:
<company support policy>

Escalated:
<true or false>

Support Response:
<response>

Processing Status:
<status>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:12:41.907Z  

```py


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC06)