---
id: TASK-18
title: Add market orders
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - mine
milestone: m-2
dependencies:
  - TASK-16
ordinal: 18000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Orders with no limit price.

Out of scope: Other order types.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 Fills from the best price outward
- [ ] #2 Behavior when the opposite side runs out is defined
- [ ] #3 A market order never rests
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
