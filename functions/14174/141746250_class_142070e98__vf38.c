/* class_142070e98::vf38 @ 0x141746250
 * name: class_142070e98::vf38 (vtable); C name class_142070e98__vf38
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141746600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf38(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141746600_0; /* likely: accessed elsewhere (types.h) */

// 0x141746250 class_142070e98__vf38 (11 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf38(uint64_t a1, struct s_141746600_0 *a2, void *a3)
{
    sub_141746600(a2, a3); return;
}
