---
id: TASK-43
title: Test CSV parsing and fixed-point conversion
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:38Z'
labels:
  - agent
  - test
milestone: m-3
dependencies:
  - TASK-22
  - TASK-31
ordinal: 43000
workflow_history:
  - at: '2026-12-26T23:20:38Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Component test coverage. Line coverage is not a goal.

Rules for this test ticket:
- I list the cases first, as acceptance criteria. The ticket is not Ready until I have. The agent may suggest extra cases; I approve them.
- Tests follow the intended behavior, not whatever the code currently does.
- If a test fails, report it and leave the source code alone.
- Show each test can fail by temporarily breaking the behavior in a scratch copy.

Out of scope: Changing source code.
<!-- SECTION:DESCRIPTION:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
