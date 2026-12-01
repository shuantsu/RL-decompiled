/* class_1420a47f8::vf23 @ 0x141957020
 * name: class_1420a47f8::vf23 (vtable); C name class_1420a47f8__vf23
 * 35 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a47f8 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: void class_1420a47f8__vf23(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x118_32, f0x120_32, f0x12c_32 */

// 0x141957020 class_1420a47f8__vf23 (35 bytes)
// likely: that there is no result (heuristic)
void class_1420a47f8__vf23(struct class_1420a47f8 *this, float a2)
{
    int64_t v1;

    v1 = this->f0x12c_32;
    this->f0x118_f32 = a2;
    this->f0x120_f32 = (float)v1 / a2;
    return;
}
