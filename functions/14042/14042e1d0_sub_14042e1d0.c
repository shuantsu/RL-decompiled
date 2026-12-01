/* sub_14042e1d0 @ 0x14042e1d0
 * 99 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042e21e (indirect)
 *   0x14042e229 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 3, class_141b86258 slot 5
 * vtable slots:
 *   slot 3 of 0x141b86118 vtable_141b86118 [code]
 *   slot 5 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042e1d0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14042e1d0 sub_14042e1d0 (99 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14042e1d0(void *a1, void *a2, uint128_t a3)
{
    void *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    local_58 = 0x3f800000;
    local_38 = u128(0x3f800000, 0x0);
    local_28 = *(uint128_u *)a2;
    local_48 = 0x3f80000000000000;
    VTCALL(v1, 4)(a1, a3, &local_58) /* likely */;
    return;
}
