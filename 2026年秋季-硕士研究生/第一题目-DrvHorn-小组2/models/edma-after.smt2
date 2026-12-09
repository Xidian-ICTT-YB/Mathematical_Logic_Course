; Same selected EDMA loop, with the upstream cleanup effect modeled.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Scan (Int))
(declare-rel HaveNode (Int))
(declare-rel FailedReturn (Int))
(declare-rel Bad ())
(declare-var d Int)

(rule (Scan 0))
(rule (=> (Scan d) (HaveNode (+ d 1))))
; of_node_put(tc_args.np) releases the reference before the next iteration.
(rule (=> (HaveNode d) (Scan (- d 1))))
(rule (=> (Scan d) (FailedReturn d)))
(rule (=> (and (FailedReturn d) (distinct d 0)) Bad))

(query Bad)
