/* class_142070e98::vf41 @ 0x141746280
 * name: class_142070e98::vf41 (vtable); C name class_142070e98__vf41
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141753f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf41(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141753f70_1; /* likely: accessed elsewhere (types.h) */

struct s_141753f70_0; /* likely: accessed elsewhere (types.h) */

// 0x141746280 class_142070e98__vf41 (25 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf41(uint64_t a1, struct s_141753f70_0 *a2, struct s_141753f70_1 *a3, uint32_t a4, uint64_t a5)
{
    sub_141753f70(a2, a3, a4, a5); return;
}
