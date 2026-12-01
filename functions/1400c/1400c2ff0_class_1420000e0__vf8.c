/* class_1420000e0::vf8 @ 0x1400c2ff0
 * name: class_1420000e0::vf8 (vtable); C name class_1420000e0__vf8
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1400a8ed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420000e0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: void class_1420000e0__vf8(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a8ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c2ff0 class_1420000e0__vf8 (11 bytes)
// likely: that there is no result (heuristic)
void class_1420000e0__vf8(uint64_t a1, struct s_1400a8ed0_0 *a2, struct s_1400a8ed0_0 *a3)
{
    sub_1400a8ed0(a2, a3); return;
}
