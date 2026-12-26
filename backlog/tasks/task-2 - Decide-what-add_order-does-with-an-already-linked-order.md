---
id: TASK-2
title: Decide what add_order does with an already-linked order
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:34Z'
labels:
  - mine
milestone: m-0
dependencies:
  - TASK-1
ordinal: 2000
workflow_history:
  - at: '2026-12-26T23:20:34Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
An order passed to add_order may already be linked, in this level or another one.

Out of scope: Writing the tests (task-32).
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The decision and my reasons are written in the ticket notes, in my own words
- [ ] #2 The behavior is documented on add_order and implemented
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
