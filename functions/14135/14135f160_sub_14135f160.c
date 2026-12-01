/* sub_14135f160 @ 0x14135f160
 * 41 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f16b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008448 slot 3, class_142008470 slot 3, class_14200c6b8 slot 3, class_14200cc70 slot 3
 * vtable slots:
 *   slot 3 of 0x142008448 vtable_142008448 [code]
 *   slot 3 of 0x142008470 vtable_142008470 [code]
 *   slot 3 of 0x14200c6c0 vtable_14200c6c0 [code]
 *   slot 3 of 0x14200ce98 vtable_14200ce98 [code]
 * interface:
 *   signature: void sub_14135f160(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135f160 sub_14135f160 (41 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14135f160(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)VCALL(a1, 0)(a1) /* likely */;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, a2) /* likely */; return;
}
