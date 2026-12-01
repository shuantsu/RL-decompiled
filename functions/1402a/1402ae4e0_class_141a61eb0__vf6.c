/* class_141a61eb0::vf6 @ 0x1402ae4e0
 * name: class_141a61eb0::vf6 (vtable); C name class_141a61eb0__vf6
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141a60b38::vf2
 * tail calls:
 *   class_141a60b38::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61eb0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: void class_141a61eb0__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h */

struct s_14027e4e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ae4e0 class_141a61eb0__vf6 (5 bytes)
// likely: that there is no result (heuristic)
void class_141a61eb0__vf6(struct class_141a61eb0 *this, struct s_14027e4e0_1 *a2, uint64_t a3, uint8_t a4)
{
    class_141a60b38__vf2((struct class_141a60b38 *)this, a2, a3, a4); return;
}
