# AGNTIC07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Stateful Career Roadmap Agent

A career preparation platform wants to help students acquire the technical skills required for their target job roles.

Students have different existing skills, career objectives and available study time. Their preparation requirements may also change as they complete learning activities.

Develop a stateful AI agent that maintains a student's learning profile and generates a personalized learning roadmap based on their current requirements.

 **Provided Data** 

The supplied `llm_tasks.json` file contains:

- Technical skills required for different career roles.
- Learning activities with estimated study hours and prerequisites.
- Student conversations and simulated model responses.

A simulated LLM interface is provided for interpreting student requests.

No external API credentials or internet connectivity are required.

 **Functional Requirements** 

 **1. Student Profile Management** 

Maintain the following information throughout a conversation:

```
target_role
known_skills
available_hours

```

Update the profile when the student changes their career objective, acquires new skills or modifies their available study time.

Previously recorded information must be preserved unless explicitly updated.

 **2. Skill Gap Identification** 

Identify the technical skills required for the student's target role that are not already possessed by the student.

Skill comparison must ignore case differences, surrounding whitespace and duplicate entries.

Preserve the order of skills specified for the target role.

 **3. Learning Roadmap Generation** 

Generate a learning roadmap using the supplied learning activities.

The roadmap must:

- Include only activities that contribute towards missing skills.
- Respect the student's available study hours.
- Ensure that prerequisites are already known or scheduled earlier.
- Avoid scheduling the same skill more than once.
- Preserve the supplied learning activity order when multiple activities are eligible.

Return the scheduled activities, total study hours, remaining hours and unscheduled skills.

 **4. Adaptive Agent Workflow** 

Use the simulated LLM to interpret each student request.

The agent must support the following actions:

Action	Purpose
`update_profile`	Update the student's learning profile.
`complete_skill`	Record a newly acquired skill.
`generate_roadmap`	Generate a roadmap using the current profile.

Whenever a roadmap is requested, it must reflect the latest student profile.

Invalid actions or arguments must not modify the existing profile.

 **5. Conversation History** 

Maintain a record of student requests, interpreted actions and execution results.

Provide the current profile to the simulated model during each interaction.

All state must remain within the current program execution.

 **Rules and Instructions** 

- Use the supplied simulated LLM interface.
- Do not hardcode learning roadmaps or student profiles.
- Execute only the supported actions.
- Validate profile updates before applying them.
- Do not exceed the available study hours.
- Do not schedule activities before their prerequisites.
- Use at most one model request per student interaction.
- Handle invalid model responses without losing previously recorded information.
- Follow the supplied boilerplate interface.

 **Expected Output** 

```
Student Profile:
Target Role: <role>
Known Skills: <skills>
Available Hours: <hours>

Learning Roadmap:
<scheduled learning activities>

Total Study Hours: <hours>
Remaining Hours: <hours>
Unscheduled Skills: <skills>

Execution Status:
<status>

```

## Solution

**Language:** Python  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-26T05:13:29.088Z  

```py
            print("\nExecution Status:")
            print(output["status"])


if __name__ == "__main__":
    main()
```

---

[View on CodeChef](https://www.codechef.com/problems/AGNTIC07)