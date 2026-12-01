/* class_1420543e0::vf8 @ 0x141649130
 * name: class_1420543e0::vf8 (vtable); C name class_1420543e0__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_142051fa8::vf8
 * tail calls:
 *   class_142051fa8::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420543e0 (slot 8, overrides class_142051fa8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i8@rax class_1420543e0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420543e0; /* likely: a class, its layout is in types.h */

struct s_141648a80_1; /* likely: accessed elsewhere (types.h) */

// 0x141649130 class_1420543e0__vf8 (5 bytes)
// likely: the result (heuristic)
int8_t class_1420543e0__vf8(struct class_1420543e0 *this, struct s_141648a80_1 *a2)
{
    return class_142051fa8__vf8((struct class_142051fa8 *)this, a2);
}
