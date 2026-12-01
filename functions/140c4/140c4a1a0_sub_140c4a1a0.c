/* sub_140c4a1a0 @ 0x140c4a1a0
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a1c6 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14250b110 g_14250b110 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 14, class_141e14e08 slot 14, class_141e2abc8 slot 14
 * vtable slots:
 *   slot 14 of 0x141d89140 vtable_141d89140 [code]
 *   slot 14 of 0x141e15148 vtable_141e15148 [code]
 *   slot 14 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4a1a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60ac0; /* likely: a class, its layout is in types.h */

// 0x140c4a1a0 sub_140c4a1a0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a1a0(struct class_141a60ac0 *this)
{
    void *v1;

    v1 = (void *)this - 96;
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250b110, (void *)this + 560, 0, 0) /* likely */;
    return;
}
