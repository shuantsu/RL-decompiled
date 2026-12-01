/* class_141e6f280::vf107 @ 0x140e3ab60
 * name: class_141e6f280::vf107 (vtable); C name class_141e6f280__vf107
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3ab71 sub_140e3ab80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e6f280 (slot 107, overrides class_141d372c8::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141e6f280 vtable_141e6f280 [code]
 * interface:
 *   signature: i64@rax class_141e6f280__vf107(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d372c8::vf83 at 0x140ac67d0, through class_141d372c8::vf107
 * virtual caller (likely): class_141d372c8::vf78 at 0x140acb1cf, through class_141d372c8::vf107
 */
struct s_140e3ab80_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3ab60 class_141e6f280__vf107 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141e6f280__vf107(uint64_t a1, struct s_140e3ab80_0 *a2, uint64_t a3)
{
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    return sub_140e3ab80(a2, &shadow_2);
}
