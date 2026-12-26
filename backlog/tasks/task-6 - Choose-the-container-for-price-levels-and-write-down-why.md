---
id: TASK-6
title: Choose the container for price levels and write down why
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:35Z'
labels:
  - mine
milestone: m-1
dependencies: []
ordinal: 6000
workflow_history:
  - at: '2026-12-26T23:20:35Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
PriceLevel has next_level / previous_level pointers that nothing maintains yet. Compare options by the operations the book needs.

Out of scope: Implementing the container.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The decision and my reasons are written in the ticket notes, in my own words
- [ ] #2 At least two alternatives are compared by the cost of insert, find and best-price access
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
