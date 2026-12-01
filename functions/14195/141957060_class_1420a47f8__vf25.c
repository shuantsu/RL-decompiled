/* class_1420a47f8::vf25 @ 0x141957060
 * name: class_1420a47f8::vf25 (vtable); C name class_1420a47f8__vf25
 * 35 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a47f8 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: void class_1420a47f8__vf25(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x124_32, f0x130_32 */

// 0x141957060 class_1420a47f8__vf25 (35 bytes)
// likely: that there is no result (heuristic)
void class_1420a47f8__vf25(struct class_1420a47f8 *this, float a2)
{
    int64_t v1;

    v1 = this->f0x130_32;
    this->f0x11c_f32 = a2;
    this->f0x124_f32 = (float)v1 / a2;
    return;
}
