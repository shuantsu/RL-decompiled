/* class_141ceea18::class_141ceea18 (2) @ 0x1409449e0
 * name: class_141ceea18::class_141ceea18 (2) (vtable); C name class_141ceea18__ctor_2
 * 364 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409449fa class_141b72ed8::class_141b72ed8 (2)
 *   0x140944a2c sub_1406d2ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ceea18 g_141ceea18 stored
 *   0x141ceec90 g_141ceec90 stored
 * constructor candidate of class_141ceea18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ceea18__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_64, f0x78_64, f0x80_64, f0x1d0_64, f0x1d8_64, f0x218_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64, f0x240_64, f0x260_64, f0x268_64, f0x280_64, f0x288_64, … (42 in all) */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409449e0 class_141ceea18__ctor_2 (364 bytes)
// likely: the result (heuristic)
struct class_141ceea18 *class_141ceea18__ctor_2(struct class_141ceea18 *this, struct s_1406d2ec0_1 *a2)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ceea18;
    this->f0x60_64 = (uint64_t)&g_141ceec90;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    sub_1406d2ec0((void *)this + 304, a2);
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a8_32 = 1;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    return this;
}
