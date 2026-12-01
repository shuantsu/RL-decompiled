/* class_141ba3ad8::class_141ba3ad8 (2) @ 0x14055f070
 * name: class_141ba3ad8::class_141ba3ad8 (2) (vtable); C name class_141ba3ad8__ctor_2
 * 186 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5390, unwind sub_1419c53a0, unwind sub_1419c53b0, unwind sub_1419c53c0, unwind sub_1419c53d0, unwind sub_1419c53e0, unwind sub_1419c53f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba3ad8 g_141ba3ad8 stored
 *   0x141ba3b40 g_141ba3b40 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 * constructor candidate of class_141ba3ad8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba3ad8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, … (26 in all) */

// 0x14055f070 class_141ba3ad8__ctor_2 (186 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *class_141ba3ad8__ctor_2(struct class_141ba3ad8 *this)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141ba3ad8;
    this->f0x28_64 = (uint64_t)&g_141ba3b40;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0x104_32 = 0;
    this->f0x108_32 = 0xffffffff;
    this->f0x110_32 = 0;
    this->f0x50_32 = this->f0x50_32 & 0xfffffff8;
    this->f0x50_32 = ((*(uint32_u *)&g_1422c2a40 & 0xf) << 3) | (this->f0x50_32 & 0xffffff87);
    return this;
}
