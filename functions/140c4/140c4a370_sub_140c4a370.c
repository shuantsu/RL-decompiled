/* sub_140c4a370 @ 0x140c4a370
 * 56 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a39d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250af60 g_14250af60 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 7, class_141e14e08 slot 7, class_141e2abc8 slot 7
 * vtable slots:
 *   slot 7 of 0x141d89140 vtable_141d89140 [code]
 *   slot 7 of 0x141e15148 vtable_141e15148 [code]
 *   slot 7 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4a370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60ac0; /* likely: a class, its layout is in types.h */

// 0x140c4a370 sub_140c4a370 (56 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a370(struct class_141a60ac0 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this - 96;
    v2 = *(ptr_u *)v1;
    shadow_0 = a2;
    VTCALL(v2, 69)(v1, *(uint64_u *)&g_14250af60, (void *)this + 784, &shadow_0, 0) /* likely */;
    return;
}
