/* class_141c01a00::vf4 @ 0x14057e210
 * name: class_141c01a00::vf4 (vtable); C name class_141c01a00__vf4
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1404ee270
 * tail calls:
 *   sub_1404ee270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c01a00 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141c01a00 vtable_141c01a00 [code]
 * interface:
 *   signature: void class_141c01a00__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01a00; /* likely: a class, its layout is in types.h */

struct s_1404ee270_1; /* likely: accessed elsewhere (types.h) */

struct s_1404ee270_2; /* likely: accessed elsewhere (types.h) */

// 0x14057e210 class_141c01a00__vf4 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c01a00__vf4(struct class_141c01a00 *this, struct s_1404ee270_1 *a2, struct s_1404ee270_2 *a3, int64_t a4, uint64_t a5)
{
    sub_1404ee270(this, a2, a3, a4, a5); return;
}
