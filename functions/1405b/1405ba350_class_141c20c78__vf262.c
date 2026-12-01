/* class_141c20c78::vf262 @ 0x1405ba350
 * name: class_141c20c78::vf262 (vtable); C name class_141c20c78__vf262
 * 65 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20c78 (slot 262, introduced)
 * vtable slots:
 *   slot 262 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: void class_141c20c78__vf262(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20c78; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2c8_32, f0x360_32, f0x36c_32, f0x388_32, f0x528_32, f0x52c_32, f0x530_32 */

// 0x1405ba350 class_141c20c78__vf262 (65 bytes)
// likely: that there is no result (heuristic)
void class_141c20c78__vf262(struct class_141c20c78 *this)
{
    uint32_t v1;

    this->f0x36c_32 = this->f0x528_32;
    v1 = this->f0x2c8_32 & 0xffffefff;
    this->f0xc9_8 = 1;
    this->f0x2c8_32 = v1 | 0xe00;
    this->f0x360_32 = this->f0x52c_32;
    this->f0x388_32 = this->f0x530_32;
    return;
}
