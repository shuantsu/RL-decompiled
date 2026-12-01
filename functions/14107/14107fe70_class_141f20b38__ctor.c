/* class_141f20b38::class_141f20b38 @ 0x14107fe70
 * name: class_141f20b38::class_141f20b38 (vtable); C name class_141f20b38__ctor
 * 244 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107fe79 class_141f1d9b0::class_141f1d9b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f20b20 g_141f20b20 stored
 *   0x141f20b38 g_141f20b38 stored
 *   0x141f20c48 g_141f20c48 stored
 *   0x141f20cf0 g_141f20cf0 stored
 *   0x141f20d48 g_141f20d48 stored
 * constructor candidate of class_141f20b38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20b38__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x44_8, f0x44_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x80_32, f0x88_8, f0x90_8, f0x98_64, f0xa0_64, … (29 in all) */

// 0x14107fe70 class_141f20b38__ctor (244 bytes)
// likely: the result (heuristic)
struct class_141f20b38 *class_141f20b38__ctor(struct class_141f20b38 *this, uint64_t a2)
{
    class_141f1d9b0__ctor((struct class_141f1d9b0 *)this, a2);
    this->f0x44_8 = 0;
    this->f0x44_32 = this->f0x44_32 & 0xff;
    this->vt = (void *)&g_141f20b38;
    this->f0x50_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141f20c48;
    this->f0x30_64 = (uint64_t)&g_141f20cf0;
    this->f0x38_64 = (uint64_t)&g_141f20d48;
    this->f0x60_64 = (uint64_t)&g_141f20b20;
    this->f0x68_64 = (uint64_t)&g_141f1a1d8;
    this->f0x58_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_32 = 0;
    this->f0x88_8 = 255;
    this->f0x90_8 = 255;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0xffffffff;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    return this;
}
