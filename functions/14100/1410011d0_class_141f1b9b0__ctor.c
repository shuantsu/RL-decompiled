/* class_141f1b9b0::class_141f1b9b0 @ 0x1410011d0
 * name: class_141f1b9b0::class_141f1b9b0 (vtable); C name class_141f1b9b0__ctor
 * 268 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410011fb class_141f1cea8::class_141f1cea8
 *   0x14100120f class_141f1cf80::class_141f1cf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab100 g_141bab100 stored
 *   0x141f17970 g_141f17970 stored
 *   0x141f1a638 g_141f1a638 stored
 *   0x141f1b948 g_141f1b948 stored
 *   0x141f1b9b0 g_141f1b9b0 stored
 *   0x141f1bc18 g_141f1bc18 stored
 *   0x141f1bc40 g_141f1bc40 stored
 * constructor candidate of class_141f1b9b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b9b0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_32, f0xa0_64, f0xa8_64, f0xb0_64, … (22 in all) */

// 0x1410011d0 class_141f1b9b0__ctor (268 bytes)
// likely: the result (heuristic)
struct class_141f1b9b0 *class_141f1b9b0__ctor(struct class_141f1b9b0 *this)
{
    void *v1, *v2;
    uint8_t v3;

    this->vt = (void *)&g_141f1b948;
    this->f0x8_64 = (uint64_t)&g_141bab100;
    v1 = (void *)this + 16;
    class_141f1cea8__ctor((struct class_141f1cea8 *)v1);
    v2 = (void *)this + 40;
    *(ptr_u *)v1 = (void *)&g_141f1a638;
    class_141f1cf80__ctor((struct class_141f1cf80 *)v2);
    this->vt = (void *)&g_141f1b9b0;
    this->f0x40_64 = 0;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    *(ptr_u *)v1 = (void *)&g_141f1bc18;
    *(ptr_u *)v2 = (void *)&g_141f1bc40;
    this->f0xa0_64 = (uint64_t)this;
    this->f0xb0_64 = (uint64_t)&this->f0xa0_64;
    this->f0xa8_64 = 0;
    this->f0xca_16 = this->f0xca_16 & 0xfc00;
    v3 = this->f0xcc_8 & 0x20;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0xce_8 = this->f0xce_8 & 0xfc;
    this->f0xcc_8 = v3 | 8;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xcd_8 = 0;
    return this;
}
