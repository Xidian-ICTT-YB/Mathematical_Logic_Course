; Restore the same mail-LED capability value at initialization and cleanup.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Ready (Bool Int))
(declare-rel FailedReturn (Int))
(declare-rel Bad ())
(declare-var cap Bool)
(declare-var d Int)

(rule (Ready cap (ite cap 1 0)))
(rule (=> (Ready cap d)
          (FailedReturn (ite (and cap (> d 0)) (- d 1) d))))
(rule (=> (and (FailedReturn d) (distinct d 0)) Bad))

(query Bad)
