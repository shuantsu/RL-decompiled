/* class_1420533e0::vf36 @ 0x141654be0
 * name: class_1420533e0::vf36 (vtable); C name class_1420533e0__vf36
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416383b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141654be0 class_1420533e0__vf36 (9 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf36(struct class_1420533e0 *this, struct s_1416383b0_1 *a2)
{
    sub_1416383b0(this, a2, (void *)this + 88); return;
}
