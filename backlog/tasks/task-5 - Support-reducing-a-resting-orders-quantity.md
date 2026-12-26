---
id: TASK-5
title: Support reducing a resting order's quantity
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:34Z'
labels:
  - mine
milestone: m-0
dependencies:
  - TASK-1
ordinal: 5000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
A partial fill changes an order's quantity while it stays in its level. The cached level total must stay correct.

Out of scope: Matching logic; increasing quantity (task-19).
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 A resting order's quantity can be reduced and the level total stays equal to the sum of its orders
- [ ] #2 The order keeps its place in the queue
- [ ] #3 Behavior for invalid amounts is defined
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
