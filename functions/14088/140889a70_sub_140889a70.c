/* sub_140889a70 @ 0x140889a70
 * 59 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889a8a (indirect)
 *   0x140889a9f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 33, class_141c80d60 slot 33, class_141c810a8 slot 33, class_141c813f8 slot 33, class_141c81748 slot 33, class_141c81ac0 slot 33, class_141c81e08 slot 33, class_141caac48 slot 33, … (176 in all)
 * vtable slots:
 *   slot 33 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 33 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 33 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 33 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 33 of 0x141c81748 vtable_141c81748 [code]
 *   slot 33 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 33 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 33 of 0x141caac48 vtable_141caac48 [code]
 *   slot 33 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 33 of 0x141cab388 vtable_141cab388 [code]
 *   slot 33 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 33 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 33 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 33 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 33 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 33 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: void sub_140889a70(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140889a70 sub_140889a70 (59 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140889a70(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = 0;
    if ((uint32_t)VTCALL(v1, 47)(a1, &shadow_0) /* likely */ != 0) {
        v2 = (void *)shadow_0;
        VCALL(v2, 33)(v2, a2) /* likely */;
    }
    return;
}
