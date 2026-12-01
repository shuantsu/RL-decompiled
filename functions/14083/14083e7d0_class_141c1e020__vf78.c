/* class_141c1e020::vf78 @ 0x14083e7d0
 * name: class_141c1e020::vf78 (vtable); C name class_141c1e020__vf78
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c1d520::vf78
 * tail calls:
 *   class_141c1d520::vf78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1e020 (slot 78, overrides class_141c1d520::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1e020 vtable_141c1e020 [code]
 * interface:
 *   signature: i64@rax class_141c1e020__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1e020; /* likely: a class, its layout is in types.h */

struct s_14084aa60_1; /* likely: accessed elsewhere (types.h) */

// 0x14083e7d0 class_141c1e020__vf78 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141c1e020__vf78(struct class_141c1e020 *this, struct s_14084aa60_1 *a2)
{
    return class_141c1d520__vf78((struct class_141c1d520 *)this, a2);
}
