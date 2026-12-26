# AGNTIC02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Resume Analyzer and Skill Gap Assessment

A recruitment company wants to automate the initial screening of candidates applying for technical positions.

Develop an AI-powered resume analyzer that extracts candidate information, compares technical skills against job requirements and recommends areas for improvement.

 **Provided Data** 

The supplied `llm_tasks.json` file contains candidate resumes, required technical skills and simulated model responses.

A simulated LLM interface is provided. No external API credentials or internet connectivity are required.

 **Functional Requirements** 

 **1. Resume Analysis** 

Construct a suitable prompt to extract candidate information from the supplied resume using the simulated LLM.

The extracted profile must contain:

```
name
qualification
skills
experience_years

```

Unavailable personal information must be represented using `null`, and unavailable skills using an empty list.

 **2. Response Validation** 

Validate the generated candidate profile.

- Name and qualification must be non-empty strings or `null`.
- Technical skills must be normalized to lowercase, without surrounding whitespace or duplicate entries.
- Professional experience must be a non-negative number or `null`.

Reject malformed or invalid model responses.

 **3. Skill Gap Assessment** 

Compare the candidate's technical skills against the job requirements.

Identify matching skills, missing skills and the percentage of required skills possessed by the candidate.

Skill comparison must be case-insensitive. Ignore duplicate requirements and return skill lists in alphabetical order.

Report complete coverage when no skills are required.

 **4. Improvement Recommendations** 

Generate a learning recommendation for each missing skill.

 **5. Final Report** 

Generate a structured report containing the candidate profile, skill assessment and improvement recommendations.

 **Rules and Instructions** 

- Use the supplied simulated LLM interface.
- Construct prompts dynamically using the supplied resume.
- Do not hardcode candidate information or assessment results.
- Reject invalid model responses using `ValueError`.
- Use one model request per resume.
- Round skill coverage to two decimal places.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Candidate Profile:
Name: <value>
Qualification: <value>
Experience: <value>
Skills: <list>

Skill Assessment:
Matched Skills: <list>
Missing Skills: <list>
Skill Coverage: <percentage>

Recommendations:
<learning recommendations>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:07:07.445Z  

```py

            print(json.dumps(result, indent=2))

        except (ValueError, RuntimeError):
            print("Unable to process candidate resume")


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC02)