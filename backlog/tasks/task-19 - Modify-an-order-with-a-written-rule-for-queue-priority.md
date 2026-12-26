---
id: TASK-19
title: Modify an order, with a written rule for queue priority
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - mine
milestone: m-2
dependencies:
  - TASK-12
  - TASK-17
ordinal: 19000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Changing price or quantity may or may not keep the order's place in the queue.

Out of scope: New order types.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The queue priority rule is written down with my reasons
- [ ] #2 Price and quantity changes follow the rule
- [ ] #3 A modify that crosses the spread has defined behavior
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
