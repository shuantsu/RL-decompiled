/* class_1420533e0::vf19 @ 0x1416484a0
 * name: class_1420533e0::vf19 (vtable); C name class_1420533e0__vf19
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14164e710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf19(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

// 0x1416484a0 class_1420533e0__vf19 (17 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf19(struct class_1420533e0 *this)
{
    sub_14164e710((void *)this + 336, 0x1000014); return;
}
