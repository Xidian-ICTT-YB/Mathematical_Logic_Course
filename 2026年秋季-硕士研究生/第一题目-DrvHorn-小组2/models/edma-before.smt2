; Teaching model of the OF-node leak fixed by Linux commit e883c64778e5.
; d measures the net references acquired in the selected EDMA loop.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Scan (Int))
(declare-rel HaveNode (Int))
(declare-rel FailedReturn (Int))
(declare-rel Bad ())
(declare-var d Int)

(rule (Scan 0))
; A successful parse gives the caller one OF-node reference.
(rule (=> (Scan d) (HaveNode (+ d 1))))
; Storing the node pointer does not release the reference.
(rule (=> (HaveNode d) (Scan d)))
; Abstract failure after the loop. Successful returns bypass the assertion.
(rule (=> (Scan d) (FailedReturn d)))
(rule (=> (and (FailedReturn d) (distinct d 0)) Bad))

(query Bad :print-answer true)
