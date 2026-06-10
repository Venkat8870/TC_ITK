# Agentic Workflow for Vibe CLI

## Overview
This document outlines the agentic workflow that Vibe CLI should follow to streamline my work. The workflow involves fetching the latest user story from my Jira/Atlassian account, generating a plan, implementing it, reviewing the changes, testing, and pushing the updated code to GitHub.

## Steps

### 1. Fetch the Latest user story from Jira/Atlassian
- **Action**: Fetch the latest user story from my Jira/Atlassian account.
- **Details**: My Atlassian account is already connected to Vibe CLI.
  - **Account Name**: `binden8870.atlassian.net`
  - **Project Name**: `MP`
  use tools like searchjiraissuesusingjql tool and other tool

### 2. Generate a Plan
- **Action**: Generate a  mistral plan on how to implement the user story fecth not by shocasing same userstory.
- **Details**: The plan should outline the steps required to implement the user story.
- **User Confirmation**: Ask for my confirmation to proceed with the plan. If I say "yes," proceed to implementation. If I say "no," revise the plan.

### 3. Implement the Plan
- **Action**: Implement the plan as per the confirmed steps.
- **Details**: Execute the steps outlined in the plan to implement the user story.

### 4. Code Review
- **Action**: Call the use /codereview command code review subagent to review the new changes.
- **Details**: Use the already built code review subagent to ensure the changes meet the required standards.

### 5. Local Testing
- **Action**: Call the local MCP server tools to test the changes try to keep page static for every tool call .
- **Details**: Ensure the changes work as expected in the local environment before pushing to Git.ask the user for conifmration whetehr to push the code to git if user no no ask him what he wants.

### 6. Push to GitHub
- **Action**: Push the updated code to GitHub.
- **Details**: 
  - **Repository**: `https://github.com/Venkat8870/TC_ITK`
  - **Branch**: Create a new branch for the changes.
  - **User Confirmation**: Ask for my confirmation before pushing the changes to GitHub.

## Summary
This workflow ensures that my work is streamlined and efficient, from fetching the latest user story to pushing the updated code to GitHub. Each step is designed to make my work easier and more manageable.