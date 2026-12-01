/* class_142009098::vf3 @ 0x141372cf0
 * name: class_142009098::vf3 (vtable); C name class_142009098__vf3
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413aa640
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142530528 g_142530528 read 8
 * class: class_142009098 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i8@rax class_142009098__vf3(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa640_0; /* likely: accessed elsewhere (types.h) */

// 0x141372cf0 class_142009098__vf3 (12 bytes)
// likely: the result (heuristic)
int8_t class_142009098__vf3(uint64_t a1, uint64_t a2)
{
    return sub_1413aa640(*(uint64_u *)&g_142530528, a2);
}
