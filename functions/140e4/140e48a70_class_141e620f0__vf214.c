/* class_141e620f0::vf214 @ 0x140e48a70
 * name: class_141e620f0::vf214 (vtable); C name class_141e620f0__vf214
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140e71930
 * tail calls:
 *   sub_140e71930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e620f0 (slot 214, overrides class_141c4cc18::vf214) [likely]
 * vtable slots:
 *   slot 214 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: void class_141e620f0__vf214(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e620f0; /* likely: a class, its layout is in types.h */

struct s_14062e1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e48a70 class_141e620f0__vf214 (5 bytes)
// likely: that there is no result (heuristic)
void class_141e620f0__vf214(struct class_141e620f0 *this, struct s_14062e1e0_0 *a2)
{
    sub_140e71930(this, a2); return;
}
