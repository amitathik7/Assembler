---
id: TASK-1
title: Decide who guarantees an order belongs to a level before removal
status: Review
assignee: []
created_date: '2026-12-26T23:20:34Z'
updated_date: '2026-12-31T19:46:41Z'
field_updated_at:
  status: '2026-12-31T19:44:34.272Z'
  content: '2026-12-31T19:46:41.401Z'
labels:
  - mine
milestone: m-0
dependencies: []
ordinal: 1000
workflow_history:
  - at: '2026-12-26T23:20:34Z'
    status: Ready
  - at: '2026-12-31T19:09:28Z'
    from: Ready
    status: In Progress
  - at: '2026-12-31T19:44:17Z'
    checked: {ac: [1]}
  - at: '2026-12-31T19:44:17Z'
    checked: {ac: [2]}
  - at: '2026-12-31T19:44:17Z'
    checked: {ac: [3]}
  - at: '2026-12-31T19:44:20Z'
    checked: {dod: [1]}
  - at: '2026-12-31T19:44:21Z'
    checked: {dod: [2]}
  - at: '2026-12-31T19:44:29Z'
    unchecked: {dod: [1]}
  - at: '2026-12-31T19:44:30Z'
    unchecked: {dod: [2]}
  - at: '2026-12-31T19:44:34Z'
    from: In Progress
    status: Review
  - at: '2026-12-31T19:46:41Z'
    checked: {dod: [1]}
  - at: '2026-12-31T19:46:41Z'
    checked: {dod: [2]}
---

## Description

<!-- SECTION:DESCRIPTION:BEGIN -->
PriceLevel::remove_order checks for null and wrong side, not membership. Start from the open question: a level holds A <-> B <-> C and remove_order(&A) is called on a different level. What does the first level look like afterwards?

Out of scope: Building the order book.
<!-- SECTION:DESCRIPTION:END -->

## Acceptance Criteria
<!-- AC:BEGIN -->
- [x] #1 The decision and my reasons are written in the ticket notes, in my own words
- [x] #2 The documented contract of remove_order matches the decision
- [x] #3 Any code change the decision needs is made
<!-- AC:END -->

## Definition of Done
<!-- DOD:BEGIN -->
- [x] #1 I can explain the change to someone with no context
- [x] #2 All tests pass
<!-- DOD:END -->

## Implementation Notes
<!-- SECTION:NOTES:BEGIN -->
Decision: The caller will have the responsibility for verifying that the order is a member of the PriceLevel struct.
Alternative: The function could traverse the PriceLevel struct linked list to verify the order is part of the struct.
Reason: That would make the remove_order() function an O(n) operation. Alternatively, the caller can keep track of what orders they inserted into the struct making the remove_order() function an O(1) operation.
Consequence: If the caller calls the function on an order which is not a member of the PriceLevel struct, then the function would change it's originating struct and reduce the quantity of the callee struct by the order's amount.
<!-- SECTION:NOTES:END -->
