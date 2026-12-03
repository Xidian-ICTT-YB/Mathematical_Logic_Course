; benchmark generated from python API
(set-info :status unknown)
(declare-fun user_data3 () (_ BitVec 32))
(assert
 (and (distinct (bvadd (bvsub user_data3 (_ bv53248 32)) (_ bv53248 32)) user_data3) true))
(check-sat)
