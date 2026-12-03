; benchmark generated from python API
(set-info :status unknown)
(declare-fun user_data3 () (_ BitVec 32))
(assert
 (bvuge user_data3 (_ bv53248 32)))
(assert
 (bvult user_data3 (_ bv53248 32)))
(check-sat)
