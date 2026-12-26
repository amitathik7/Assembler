---
id: TASK-4
title: Decide whether 32 bits is enough for a level's total quantity
status: Backlog
assignee: []
created_date: '2026-12-26T23:20:34Z'
labels:
  - pair
milestone: m-0
dependencies: []
ordinal: 4000
workflow_history:
  - at: '2026-12-26T23:20:34Z'
    status: Backlog
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
PriceLevel::quantity sums many orders into the same type used for one order. Consider QUANTITY_SCALAR.

Out of scope: Changing price representation.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The decision and my reasons are written in the ticket notes, in my own words
- [ ] #2 The largest representable level total is stated
- [ ] #3 The type matches the decision
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I have reviewed the change and can explain it
- [ ] #2 All tests pass
<!-- DOD:END -->
