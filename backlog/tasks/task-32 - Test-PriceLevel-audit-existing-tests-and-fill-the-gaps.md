---
id: TASK-32
title: 'Test PriceLevel: audit existing tests and fill the gaps'
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:37Z'
labels:
  - agent
  - test
milestone: m-0
dependencies:
  - TASK-1
  - TASK-2
  - TASK-3
  - TASK-4
  - TASK-31
ordinal: 32000
workflow_history:
  - at: '2026-12-26T23:20:37Z'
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
