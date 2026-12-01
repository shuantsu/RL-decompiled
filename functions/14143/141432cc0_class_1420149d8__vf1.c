/* class_1420149d8::vf1 @ 0x141432cc0
 * name: class_1420149d8::vf1 (vtable); C name class_1420149d8__vf1
 * 119 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141432ccd sub_1414303a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420149d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420149d8 vtable_1420149d8 [code]
 * interface:
 *   signature: i32@rax class_1420149d8__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_8, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32 */

// 0x141432cc0 class_1420149d8__vf1 (119 bytes)
// likely: the result (heuristic)
int32_t class_1420149d8__vf1(struct class_1420149d8 *this)
{
    sub_1414303a0((void *)this + 64);
    this->f0x80_64 = 0;
    this->f0x78_64 = 0;
    this->f0x70_64 = 0;
    this->f0x88_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xa0_64 = 0;
    this->f0x98_64 = 0;
    this->f0xb0_64 = 0;
    this->f0x38_8 = 0;
    this->f0xc8_32 = 0x7149f2ca;
    this->f0xcc_32 = 0x7149f2ca;
    this->f0xd0_32 = 0xf149f2ca;
    this->f0xd4_32 = 0xf149f2ca;
    return 0;
}
