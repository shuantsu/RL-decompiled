/* sub_14135f1b0 @ 0x14135f1b0
 * 69 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f1cb (indirect)
 *   0x14135f1e1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008448 slot 4, class_142008470 slot 4, class_14200c6b8 slot 4, class_14200cc70 slot 4, class_14200cf68 slot 4
 * vtable slots:
 *   slot 4 of 0x142008448 vtable_142008448 [code]
 *   slot 4 of 0x142008470 vtable_142008470 [code]
 *   slot 4 of 0x14200c6c0 vtable_14200c6c0 [code]
 *   slot 4 of 0x14200ce98 vtable_14200ce98 [code]
 *   slot 4 of 0x14200cf70 vtable_14200cf70 [code]
 * interface:
 *   signature: void sub_14135f1b0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135f1b0 sub_14135f1b0 (69 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14135f1b0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)VCALL(a1, 0)(a1) /* likely */;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, a2, a3, a4) /* likely */;
    }
    return;
}
