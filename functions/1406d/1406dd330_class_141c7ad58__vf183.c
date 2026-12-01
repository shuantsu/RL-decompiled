/* class_141c7ad58::vf183 @ 0x1406dd330
 * name: class_141c7ad58::vf183 (vtable); C name class_141c7ad58__vf183
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b852b0::vf183
 * tail calls:
 *   class_141b852b0::vf183
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c7ad58 (slot 183, overrides class_141b852b0::vf183) [likely]
 * vtable slots:
 *   slot 183 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf183(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h */

struct s_14091b6c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14091b6c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1406dd330 class_141c7ad58__vf183 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf183(struct class_141c7ad58 *this, struct s_14091b6c0_1 *a2, struct s_14091b6c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    class_141b852b0__vf183((struct class_141b852b0 *)this, a2, a3, a4, a5, a6, a7); return;
}
