; Teaching abstraction of arXiv v2 Appendix B.1, after losing the guard link.
; d models the reference obligation associated with a successful LED init.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Ready (Bool Int))
(declare-rel FailedReturn (Int))
(declare-rel Bad ())
(declare-var cap_at_init Bool)
(declare-var cap_at_cleanup Bool)
(declare-var d Int)

(rule (Ready cap_at_init (ite cap_at_init 1 0)))
; At the later error label, the cleanup guard is independently abstracted.
(rule (=> (Ready cap_at_init d)
          (FailedReturn (ite (and cap_at_cleanup (> d 0)) (- d 1) d))))
(rule (=> (and (FailedReturn d) (distinct d 0)) Bad))

(query Bad :print-answer true)
