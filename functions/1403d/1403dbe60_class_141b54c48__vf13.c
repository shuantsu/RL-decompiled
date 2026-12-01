/* class_141b54c48::vf13 @ 0x1403dbe60
 * name: class_141b54c48::vf13 (vtable); C name class_141b54c48__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141a8bc00::vf13
 * tail calls:
 *   class_141a8bc00::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b54c48 (slot 13, overrides class_141a8bc00::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i64@rax class_141b54c48__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_1403dbc90_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dbe60 class_141b54c48__vf13 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141b54c48__vf13(struct class_141b54c48 *this, struct s_1403dbc90_1 *a2)
{
    return class_141a8bc00__vf13((struct class_141a8bc00 *)this, a2);
}
