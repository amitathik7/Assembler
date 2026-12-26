---
id: TASK-13
title: Remove a price level once it is empty
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies:
  - TASK-12
ordinal: 13000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
An empty level must not be reported as a best price.

Out of scope: Matching.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 No empty level remains in the book after a cancel
- [ ] #2 Best bid and ask are correct afterwards
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
