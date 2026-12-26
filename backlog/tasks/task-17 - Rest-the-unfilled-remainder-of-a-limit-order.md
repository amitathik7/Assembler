---
id: TASK-17
title: Rest the unfilled remainder of a limit order
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:36Z'
labels:
  - mine
milestone: m-2
dependencies:
  - TASK-16
ordinal: 17000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Whatever does not trade joins the book.

Out of scope: Market orders.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The remainder rests at the limit price with the remaining quantity
- [ ] #2 A fully filled order does not rest
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
