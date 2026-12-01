/* class_141d372c8::vf107 @ 0x140ac09e0
 * name: class_141d372c8::vf107 (vtable); C name class_141d372c8__vf107
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140b27030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d372c8 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d372c8 vtable_141d372c8 [code]
 * interface:
 *   signature: i64@rax class_141d372c8__vf107(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d372c8::vf83 at 0x140ac67d0, through class_141d372c8::vf107
 * virtual caller (likely): class_141d372c8::vf78 at 0x140acb1cf, through class_141d372c8::vf107
 */
struct s_140b27030_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac09e0 class_141d372c8__vf107 (11 bytes)
// likely: the result (heuristic)
uint64_t class_141d372c8__vf107(uint64_t a1, struct s_140b27030_0 *a2, uint64_t a3)
{
    return sub_140b27030(a2, a3);
}
