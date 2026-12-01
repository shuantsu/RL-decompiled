/* class_142009098::vf1 @ 0x141372d00
 * name: class_142009098::vf1 (vtable); C name class_142009098__vf1
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413aa6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142530528 g_142530528 read 8
 * class: class_142009098 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa390_1; /* likely: accessed elsewhere (types.h) */

struct s_1413aa6c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141372d00 class_142009098__vf1 (12 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf1(uint64_t a1, uint64_t a2, struct s_1413aa390_1 *a3)
{
    sub_1413aa6c0(*(uint64_u *)&g_142530528, a2, a3); return;
}
