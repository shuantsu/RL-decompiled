/* class_141c83068::vf78 @ 0x140721430
 * name: class_141c83068::vf78 (vtable); C name class_141c83068__vf78
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c828a0::vf78
 * tail calls:
 *   class_141c828a0::vf78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c83068 (slot 78, overrides class_141c828a0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c83068 vtable_141c83068 [code]
 * interface:
 *   signature: void class_141c83068__vf78(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83068; /* likely: a class, its layout is in types.h */

struct s_140720f50_2; /* likely: accessed elsewhere (types.h) */

// 0x140721430 class_141c83068__vf78 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c83068__vf78(struct class_141c83068 *this, uint128_t a2, struct s_140720f50_2 *a3, uint64_t a4, uint64_t a5)
{
    class_141c828a0__vf78((struct class_141c828a0 *)this, a2, a3, a4, a5); return;
}
