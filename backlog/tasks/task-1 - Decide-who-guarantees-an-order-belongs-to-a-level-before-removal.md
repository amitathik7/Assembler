---
id: TASK-1
title: Decide who guarantees an order belongs to a level before removal
status: Ready
assignee: []
created_date: '2026-12-26T23:20:34Z'
labels:
  - mine
milestone: m-0
dependencies: []
ordinal: 1000
workflow_history:
  - at: '2026-12-26T23:20:34Z'
    status: Ready
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
PriceLevel::remove_order checks for null and wrong side, not membership. Start from the open question: a level holds A <-> B <-> C and remove_order(&A) is called on a different level. What does the first level look like afterwards?

Out of scope: Building the order book.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [ ] #1 The decision and my reasons are written in the ticket notes, in my own words
- [ ] #2 The documented contract of remove_order matches the decision
- [ ] #3 Any code change the decision needs is made
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [ ] #1 I can explain the change to someone with no context
- [ ] #2 All tests pass
<!-- DOD:END -->
