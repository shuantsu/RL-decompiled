/* class_141e63a78::class_141e63a78 @ 0x140e44260
 * name: class_141e63a78::class_141e63a78 (vtable); C name class_141e63a78__ctor
 * 157 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44271 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e63a78 g_141e63a78 stored
 * constructor candidate of class_141e63a78 [likely: installs]
 * interface:
 *   signature: void class_141e63a78__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0xf0_64, f0x108_32, f0x110_64, f0x128_32, f0x130_64, f0x148_32, f0x150_64, f0x168_32, f0x170_64, f0x188_32, f0x190_64, … (18 in all) */

// 0x140e44260 class_141e63a78__ctor (157 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__ctor(struct class_141e63a78 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141e63a78;
        this->f0xa8_32 = 0;
        this->f0xb0_64 = 0;
        this->f0xc8_32 = 0;
        this->f0xd0_64 = 0;
        this->f0xe8_32 = 0;
        this->f0xf0_64 = 0;
        this->f0x108_32 = 0;
        this->f0x110_64 = 0;
        this->f0x128_32 = 0;
        this->f0x130_64 = 0;
        this->f0x148_32 = 0;
        this->f0x150_64 = 0;
        this->f0x168_32 = 0;
        this->f0x170_64 = 0;
        this->f0x188_32 = 0;
        this->f0x190_64 = 0;
        this->f0x1a8_32 = 0;
        this->f0x1b0_64 = 0;
    }
    return;
}
