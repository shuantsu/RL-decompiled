/* class_142070e98::vf37 @ 0x141746240
 * name: class_142070e98::vf37 (vtable); C name class_142070e98__vf37
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141746520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf37(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141747070_0; /* likely: accessed elsewhere (types.h) */

// 0x141746240 class_142070e98__vf37 (11 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf37(uint64_t a1, struct s_141747070_0 *a2, void *a3)
{
    sub_141746520(a2, a3); return;
}
