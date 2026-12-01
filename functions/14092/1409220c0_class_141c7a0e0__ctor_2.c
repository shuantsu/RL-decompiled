/* class_141c7a0e0::class_141c7a0e0 (2) @ 0x1409220c0
 * name: class_141c7a0e0::class_141c7a0e0 (2) (vtable); C name class_141c7a0e0__ctor_2
 * 255 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409220d1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7a0e0 g_141c7a0e0 stored
 * constructor candidate of class_141c7a0e0 [likely: installs]
 * interface:
 *   signature: void class_141c7a0e0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x120_64, f0x128_64, … (30 in all) */

// 0x1409220c0 class_141c7a0e0__ctor_2 (255 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__ctor_2(struct class_141c7a0e0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c7a0e0;
        this->f0x68_64 = 0;
        this->f0x78_64 = 0;
        this->f0xb8_64 = 0;
        this->f0xc8_64 = 0;
        this->f0x60_64 = 0;
        this->f0x70_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xc0_64 = 0;
        this->f0xd0_32 = 0x7f7fffff;
        this->f0xdc_32 = 0xff7fffff;
        this->f0xd4_32 = 0x7f7fffff;
        this->f0xe0_32 = 0xff7fffff;
        this->f0xd8_32 = 0x7f7fffff;
        this->f0xe4_32 = 0xff7fffff;
        this->f0x128_64 = 0;
        this->f0x138_64 = 0;
        this->f0x180_64 = 0;
        this->f0x120_64 = 0;
        this->f0x130_64 = 0;
        this->f0x178_64 = 0;
        this->f0x188_32 = 0;
        this->f0x190_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1b8_64 = 0;
        this->f0x1c0_64 = 0;
        this->f0x1e0_64 = 0;
        this->f0x1e8_64 = 0;
        this->f0x1f0_64 = 0;
    }
    return;
}
