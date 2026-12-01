/* class_141c4a400::class_141c4a400 @ 0x140608be0
 * name: class_141c4a400::class_141c4a400 (vtable); C name class_141c4a400__ctor
 * 579 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140608e15 sub_14061b110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4a400 g_141c4a400 stored
 * constructor candidate of class_141c4a400 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c4a400__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4a400; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_64, f0x58_64, … (65 in all) */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140608be0 class_141c4a400__ctor (579 bytes)
// likely: the result (heuristic)
struct class_141c4a400 *class_141c4a400__ctor(struct class_141c4a400 *this, struct class_141e483c8 *a2)
{
    this->f0x24_32 = 0x3f800000;
    this->vt = (void *)&g_141c4a400;
    this->f0x28_32 = 0x3f800000;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x130_64 = 0;
    this->f0x10_32 = 0;
    this->f0x2c_32 = 0x3ea3d70a;
    this->f0x30_32 = 0x3f63d70a;
    this->f0x34_32 = 0x3fbeb852;
    this->f0x38_32 = 0x3f547ae1;
    this->f0x3c_32 = 0x3d4ccccd;
    this->f0x40_32 = 0x3be56042;
    this->f0x44_32 = 0x3fa147ae;
    this->f0x48_32 = 0x3c343958;
    this->f0x4c_64 = 0x3f7e76c9;
    this->f0x64_32 = 0x3f800000;
    this->f0x68_32 = 0x3f800000;
    this->f0x6c_32 = 0x3ea3d70a;
    this->f0x70_32 = 0x3f63d70a;
    this->f0x74_32 = 0x3fbeb852;
    this->f0x78_32 = 0x3f547ae1;
    this->f0x7c_32 = 0x3d4ccccd;
    this->f0x80_32 = 0x3be56042;
    this->f0x84_32 = 0x3fa147ae;
    this->f0x88_32 = 0x3c343958;
    this->f0x8c_64 = 0x3f7e76c9;
    this->f0xa4_32 = 0x3f800000;
    this->f0xa8_32 = 0x3f800000;
    this->f0xac_32 = 0x3ea3d70a;
    this->f0xb0_32 = 0x3f63d70a;
    this->f0xb4_32 = 0x3fbeb852;
    this->f0xb8_32 = 0x3f547ae1;
    this->f0xbc_32 = 0x3d4ccccd;
    this->f0xc0_32 = 0x3be56042;
    this->f0xc4_32 = 0x3fa147ae;
    this->f0xc8_32 = 0x3c343958;
    this->f0xcc_64 = 0x3f7e76c9;
    this->f0xe8_32 = 0x44fa0000;
    this->f0xec_32 = 0x3f800000;
    this->f0xf0_32 = 0x447a0000;
    this->f0xf4_32 = 0x3f800000;
    this->f0xf8_32 = 0x3f800000;
    this->f0xfc_32 = 0x44160000;
    this->f0x100_32 = 0x3f800000;
    this->f0x110_32 = 0x44fa0000;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0x447a0000;
    this->f0x11c_32 = 0x3f800000;
    this->f0x120_32 = 0x3f800000;
    this->f0x124_32 = 0x44160000;
    this->f0x128_32 = 0x3f800000;
    this->f0x138_32 = 0x44fa0000;
    this->f0x13c_32 = 0x3f800000;
    this->f0x140_32 = 0x447a0000;
    this->f0x144_32 = 0x3f800000;
    this->f0x148_32 = 0x3f800000;
    this->f0x14c_32 = 0x44160000;
    this->f0x150_32 = 0x3f800000;
    this->f0x8_64 = (uint64_t)a2;
    sub_14061b110(this);
    return this;
}
