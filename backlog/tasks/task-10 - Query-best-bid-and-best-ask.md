---
id: TASK-10
title: Query best bid and best ask
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies:
  - TASK-9
ordinal: 10000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Report the best price on each side.

Out of scope: Depth beyond the best level.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 Returns the highest buy price and lowest sell price
- [ ] #2 An empty side is reported unambiguously
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
