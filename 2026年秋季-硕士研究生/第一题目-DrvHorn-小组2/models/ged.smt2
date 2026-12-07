; Selected branches of ged_probe in drivers/acpi/evged.c.
; Allocation and the abstract ACPI resource walk preserve the tracked delta.
(set-logic HORN)
(set-option :fp.engine spacer)
(declare-rel Probe (Int))
(declare-rel WalkResources (Int))
(declare-rel FailedReturn (Int))
(declare-rel Bad ())
(declare-var d Int)

(rule (Probe 0))
; Allocation fails, or succeeds and proceeds to _CRS resource enumeration.
(rule (=> (Probe d) (FailedReturn d)))
(rule (=> (Probe d) (WalkResources d)))
; The ACPI walk can fail, with no tracked get/put delta in this abstraction.
(rule (=> (WalkResources d) (FailedReturn d)))
(rule (=> (and (FailedReturn d) (distinct d 0)) Bad))

; This first query checks that the proof does not exclude all error returns.
(query FailedReturn)
(query Bad)
