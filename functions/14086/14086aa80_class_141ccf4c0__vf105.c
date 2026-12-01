/* class_141ccf4c0::vf105 @ 0x14086aa80
 * name: class_141ccf4c0::vf105 (vtable); C name class_141ccf4c0__vf105
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141cccf48::vf105
 * tail calls:
 *   class_141cccf48::vf105
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ccf4c0 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 * interface:
 *   signature: i32@rax class_141ccf4c0__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccf4c0; /* likely: a class, its layout is in types.h */

struct s_14086b370_2; /* likely: accessed elsewhere (types.h) */

// 0x14086aa80 class_141ccf4c0__vf105 (5 bytes)
// likely: the result (heuristic)
int32_t class_141ccf4c0__vf105(struct class_141ccf4c0 *this, uint64_t a2, struct s_14086b370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, a5, a6);
}
