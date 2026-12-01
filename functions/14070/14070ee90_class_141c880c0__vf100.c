/* class_141c880c0::vf100 @ 0x14070ee90
 * name: class_141c880c0::vf100 (vtable); C name class_141c880c0__vf100
 * 39 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c880c0 (slot 100, overrides class_141c84178::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141c880c0 vtable_141c880c0 [code]
 * interface:
 *   signature: void class_141c880c0__vf100(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c880c0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14070ee90 class_141c880c0__vf100 (39 bytes)
// likely: that there is no result (heuristic)
void class_141c880c0__vf100(struct class_141c880c0 *this)
{
    if (this->f0xd0_32 == 0) {
        return;
    }
    return;
}
