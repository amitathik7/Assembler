---
id: TASK-9
title: Add a resting limit order
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies:
  - TASK-8
ordinal: 9000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
Place an order that does not trade into the correct side and price level.

Out of scope: Matching against the opposite side.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 An order at a new price creates a level
- [ ] #2 An order at an existing price joins the back of its queue
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
