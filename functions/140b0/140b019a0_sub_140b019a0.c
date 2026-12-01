/* sub_140b019a0 @ 0x140b019a0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b2570
 * tail calls:
 *   sub_1403b2570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d42a58 slot 17, class_141d42cf8 slot 17, class_141d5f100 slot 17, class_141d6cee8 slot 17
 * vtable slots:
 *   slot 17 of 0x141d42a58 vtable_141d42a58 [code]
 *   slot 17 of 0x141d42cf8 vtable_141d42cf8 [code]
 *   slot 17 of 0x141d5f100 vtable_141d5f100 [code]
 *   slot 17 of 0x141d6cee8 vtable_141d6cee8 [code]
 * interface:
 *   signature: void sub_140b019a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42cf8::vf79 at 0x140b06685, through class_141d42cf8::vf17
 */
// 0x140b019a0 sub_140b019a0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140b019a0(void *a1)
{
    sub_1403b2570(a1); return;
}
