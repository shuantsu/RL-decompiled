/* class_142012e50::vf2 @ 0x1413fff00
 * name: class_142012e50::vf2 (vtable); C name class_142012e50__vf2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1413ffde0, this-adjust +0x50
 * tail calls:
 *   sub_1413ffde0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012e50 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: void class_142012e50__vf2(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012e50; /* likely: a class, its layout is in types.h */

// 0x1413fff00 class_142012e50__vf2 (9 bytes)
// likely: that there is no result (heuristic)
void class_142012e50__vf2(struct class_142012e50 *this, uint16_t a2)
{
    sub_1413ffde0((void *)this + 80, a2); return;
}
