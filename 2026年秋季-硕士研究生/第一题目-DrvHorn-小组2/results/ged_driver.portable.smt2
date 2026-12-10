; Portable normalization authored for this report.
; SeaHorn emits (query false) after finding no remaining assertions in GED.
; Current Z3 CLI rejects an interpreted symbol as the query predicate.
; An unreachable predicate with no defining rules expresses the same query.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Bad ())
(query Bad)
