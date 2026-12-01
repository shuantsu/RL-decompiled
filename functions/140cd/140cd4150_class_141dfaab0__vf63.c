/* class_141dfaab0::vf63 @ 0x140cd4150
 * name: class_141dfaab0::vf63 (vtable); C name class_141dfaab0__vf63
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140cd4160, this-adjust +0x688
 * tail calls:
 *   sub_140cd4160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfaab0 (slot 63, overrides _purecall) [likely]
 * vtable slots:
 *   slot 63 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf63(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h */

struct s_140cd4160_2; /* likely: accessed elsewhere (types.h) */

// 0x140cd4150 class_141dfaab0__vf63 (12 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf63(struct class_141dfaab0 *this, uint32_t a2, struct s_140cd4160_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_140cd4160((void *)this + 1672, a2, a3, a4, a5, a6); return;
}
