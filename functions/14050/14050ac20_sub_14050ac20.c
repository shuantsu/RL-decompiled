/* sub_14050ac20 @ 0x14050ac20
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050ac3c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd65c8 slot 5, class_141d5a040 slot 5
 * vtable slots:
 *   slot 5 of 0x141bd6a20 vtable_141bd6a20 [code]
 *   slot 5 of 0x141d5a498 vtable_141d5a498 [code]
 * interface:
 *   signature: void sub_14050ac20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140543960 at 0x140543997, through class_141b7b080::vf5 (vf5__purecall)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x14050ac20 sub_14050ac20 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14050ac20(struct class_141b7b080 *this, uint64_t a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)this - 792;
    local_18 = *(uint128_u *)a3;
    VCALL(v1, 128)(v1, a2, &local_18) /* likely */;
    return;
}
