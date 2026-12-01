/* class_141d8a4a8::class_141d8a4a8 @ 0x140bdb950
 * name: class_141d8a4a8::class_141d8a4a8 (vtable); C name class_141d8a4a8__ctor
 * 474 bytes, 1 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdb962 class_141b72ed8::class_141b72ed8 (2)
 *   0x140bdb96c class_141c070c0::class_141c070c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a4a8 g_141d8a4a8 stored
 *   0x141d8a7a0 g_141d8a7a0 stored
 * constructor candidate of class_141d8a4a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d8a4a8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8a4a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, … (60 in all) */

// 0x140bdb950 class_141d8a4a8__ctor (474 bytes)
// likely: the result (heuristic)
struct class_141d8a4a8 *class_141d8a4a8__ctor(struct class_141d8a4a8 *this)
{
    void *v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    v1 = (void *)this + 96;
    class_141c070c0__ctor((struct class_141c070c0 *)v1);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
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
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x328_32 = 0;
    this->f0x330_64 = 0;
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    this->f0x388_32 = 0;
    this->f0x390_64 = 0;
    this->vt = (void *)&g_141d8a4a8;
    *(ptr_u *)v1 = (void *)&g_141d8a7a0;
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    return this;
}
