---
id: TASK-15
title: Fill an incoming order against the oldest order at the best price
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-2
dependencies:
  - TASK-5
  - TASK-10
  - TASK-13
  - TASK-14
ordinal: 15000
workflow_history:
  - at: '2026-12-26T23:20:36Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
First step of matching: one price level.

Out of scope: Moving to further levels (task-16).
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 Only crossing prices trade
- [ ] #2 The oldest order fills first
- [ ] #3 Partial and full fills leave the book consistent
- [ ] #4 Each fill produces a trade record
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
