/* class_141e63080::vf75 @ 0x140e56f90
 * name: class_141e63080::vf75 (vtable); C name class_141e63080__vf75
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b5c50
 * tail calls:
 *   sub_1403b5c50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e63080 (slot 75, overrides sub_1403b5c50) [likely]
 * vtable slots:
 *   slot 75 of 0x141e63080 vtable_141e63080 [code]
 * interface:
 *   signature: i32@rax class_141e63080__vf75(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63080; /* likely: a class, its layout is in types.h */

struct s_1403b5c50_3; /* likely: accessed elsewhere (types.h) */

// 0x140e56f90 class_141e63080__vf75 (5 bytes)
// likely: the result (heuristic)
int32_t class_141e63080__vf75(struct class_141e63080 *this, uint64_t a2, uint64_t a3, struct s_1403b5c50_3 *a4)
{
    return sub_1403b5c50(this, a2, a3, a4);
}
