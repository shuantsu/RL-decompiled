/* class_141cfa1f8::vf1 @ 0x1409a7d60
 * name: class_141cfa1f8::vf1 (vtable); C name class_141cfa1f8__vf1
 * 234 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7dc0 sqrtf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cfa1f8 (slot 1, overrides class_141cf49a8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141cfa1f8 vtable_141cfa1f8 [code]
 * interface:
 *   signature: v128@xmm0 class_141cfa1f8__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa1f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_64, f0x34_32, f0x38_64, f0x40_64, f0x48_32, f0x4c_64, f0x54_64, f0x5c_32, f0x60_64, f0x68_32, f0x6c_32, f0x70_64, … (28 in all) */

// 0x1409a7d60 class_141cfa1f8__vf1 (234 bytes)
// likely: the result (heuristic)
uint128_t class_141cfa1f8__vf1(struct class_141cfa1f8 *this)
{
    this->f0x94_64 = 0;
    this->f0x90_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x9c_32 = 0;
    this->f0xa8_32 = 0;
    this->f0xac_32 = 0x3f800000;
    this->f0xb0_64 = 0x3f800000;
    this->f0xb8_32 = 0x5f7fffff;
    this->f0xbc_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0x3f800000;
    this->f0x20_64 = 0x3f800000;
    this->f0x28_32 = 0;
    this->f0x54_64 = 0;
    this->f0x4c_64 = 0x3f800000;
    this->f0x48_32 = 0;
    this->f0x2c_64 = 0x3f800000;
    this->f0x34_32 = 0;
    this->f0x10_64 = 0;
    this->f0x60_64 = 0;
    this->f0x5c_32 = 0;
    this->f0x18_64 = 0;
    this->f0x68_32 = 0x7f7fffff;
    this->f0x6c_32 = 0x7f7fffff;
    this->f0x70_64 = 0x3f800000;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 2;
    return 0x5f7fffff;
}
