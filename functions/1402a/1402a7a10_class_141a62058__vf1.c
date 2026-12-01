/* class_141a62058::vf1 @ 0x1402a7a10
 * name: class_141a62058::vf1 (vtable); C name class_141a62058__vf1
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_1402a7a20
 * tail calls:
 *   sub_1402a7a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62058 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a62058 vtable_141a62058 [code]
 * interface:
 *   signature: i64@rax class_141a62058__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62058; /* likely: a class, its layout is in types.h */

struct s_1402a7a20_1; /* likely: accessed elsewhere (types.h) */

// 0x1402a7a10 class_141a62058__vf1 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141a62058__vf1(struct class_141a62058 *this, struct s_1402a7a20_1 *a2, void *a3, uint64_t a4)
{
    return sub_1402a7a20(this, a2, a3, a4);
}
