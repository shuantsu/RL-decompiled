/* class_141f228a0::vf82 @ 0x141097860
 * name: class_141f228a0::vf82 (vtable); C name class_141f228a0__vf82
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141097910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f228a0 (slot 82, overrides _purecall) [likely]
 * vtable slots:
 *   slot 82 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: i64@rax class_141f228a0__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f228a0; /* likely: a class, its layout is in types.h */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

// 0x141097860 class_141f228a0__vf82 (14 bytes)
// likely: the result (heuristic)
uint64_t class_141f228a0__vf82(struct class_141f228a0 *this, uint64_t a2, struct s_140fe3150_3 *a3, struct s_14108bd40_1 *a4, uint8_t a5)
{
    return sub_141097910(this, a2, a3, a4, a5);
}
