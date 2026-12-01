/* class_141e157b8::class_141e157b8 @ 0x140d31f00
 * name: class_141e157b8::class_141e157b8 (vtable); C name class_141e157b8__ctor
 * 245 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d31f11 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e157b8 g_141e157b8 addr|stored
 * constructor candidate of class_141e157b8 [likely: installs]
 * interface:
 *   signature: void class_141e157b8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e157b8; /* likely: a class, its layout is in types.h; fields used here: f0x180_32, f0x188_64, f0x1a0_32, f0x1a8_64, f0x1c0_32, f0x1c8_64, f0x1e0_32, f0x1e8_64, f0x200_32, f0x208_64, f0x220_32, f0x228_64, f0x240_32, f0x248_64, f0x260_32, f0x268_64, … (30 in all) */

// 0x140d31f00 class_141e157b8__ctor (245 bytes)
// likely: that there is no result (heuristic)
void class_141e157b8__ctor(struct class_141e157b8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_32 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1e8_64 = 0;
        this->f0x200_32 = 0;
        this->f0x208_64 = 0;
        this->f0x220_32 = 0;
        this->f0x228_64 = 0;
        this->f0x240_32 = 0;
        this->f0x248_64 = 0;
        this->f0x260_32 = 0;
        this->f0x268_64 = 0;
        this->f0x280_32 = 0;
        this->f0x288_64 = 0;
        this->f0x2a0_32 = 0;
        this->f0x2a8_64 = 0;
        this->f0x2c0_32 = 0;
        this->f0x2c8_64 = 0;
        this->f0x2e0_32 = 0;
        this->f0x2e8_64 = 0;
        this->f0x300_32 = 0;
        this->f0x308_64 = 0;
        this->f0x320_32 = 0;
        this->f0x328_64 = 0;
        this->vt = (void *)&g_141e157b8;
        *(uint128_u *)((void *)this + 832) = 0;
        this->f0x378_32 = 0;
        this->f0x380_64 = 0;
    }
    return;
}
