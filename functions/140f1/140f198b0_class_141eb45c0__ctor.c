/* class_141eb45c0::class_141eb45c0 @ 0x140f198b0
 * name: class_141eb45c0::class_141eb45c0 (vtable); C name class_141eb45c0__ctor
 * 196 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f198c1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb45c0 g_141eb45c0 addr|stored
 * constructor candidate of class_141eb45c0 [likely: installs]
 * interface:
 *   signature: void class_141eb45c0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0xf0_64, f0x108_32, f0x110_64, f0x128_32, f0x130_64, f0x148_32, f0x150_64, f0x168_32, f0x170_64, f0x188_32, f0x190_64, … (24 in all) */

// 0x140f198b0 class_141eb45c0__ctor (196 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__ctor(struct class_141eb45c0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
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
        this->vt = (void *)&g_141eb45c0;
        this->f0x270_32 = 0;
        this->f0x278_64 = 0;
        this->f0x290_32 = 0;
        this->f0x298_64 = 0;
        this->f0x2b0_32 = 0;
        this->f0x2b8_64 = 0;
    }
    return;
}
