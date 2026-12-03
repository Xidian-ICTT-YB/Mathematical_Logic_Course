; benchmark generated from python API
(set-info :status unknown)
(declare-fun user_data3 () (_ BitVec 32))
(assert
 (bvuge user_data3 (_ bv268435456 32)))
(assert
 (bvugt (bvadd ((_ zero_extend 1) (bvsub user_data3 (_ bv268435456 32))) (_ bv3489660928 33)) (_ bv4294967295 33)))
(check-sat)
