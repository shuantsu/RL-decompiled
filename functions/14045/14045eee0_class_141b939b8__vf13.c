/* class_141b939b8::vf13 @ 0x14045eee0
 * name: class_141b939b8::vf13 (vtable); C name class_141b939b8__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b93948::vf13
 * tail calls:
 *   class_141b93948::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b939b8 (slot 13, overrides class_141b93948::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b939b8 vtable_141b939b8 [code]
 * interface:
 *   signature: i64@rax class_141b939b8__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b939b8; /* likely: a class, its layout is in types.h */

struct s_14045db30_2; /* likely: accessed elsewhere (types.h) */

struct s_14045db30_3; /* likely: accessed elsewhere (types.h) */

// 0x14045eee0 class_141b939b8__vf13 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141b939b8__vf13(struct class_141b939b8 *this, int32_t a2, struct s_14045db30_2 *a3, struct s_14045db30_3 *a4)
{
    return class_141b93948__vf13((struct class_141b93948 *)this, (uint32_t)a2, a3, a4);
}
