/* class_141c7a440::class_141c7a440 @ 0x1406e7950
 * name: class_141c7a440::class_141c7a440 (vtable); C name class_141c7a440__ctor
 * 300 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc4e0, unwind sub_1419cc4f0, unwind sub_1419cc500, unwind sub_1419cc520, unwind sub_1419cc540, unwind sub_1419cc560, unwind sub_1419cc580, unwind sub_1419cc5a0
 * calls:
 *   0x1406e796b class_141b72ed8::class_141b72ed8 (2)
 *   0x1406e7a46 sub_1403de800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7a0e0 g_141c7a0e0 stored
 *   0x141c7a440 g_141c7a440 addr|stored
 * constructor candidate of class_141c7a440 [likely: installs]
 * interface:
 *   signature: void class_141c7a440__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x120_64, f0x128_64, … (31 in all) */

// 0x1406e7950 class_141c7a440__ctor (300 bytes)
// likely: that there is no result (heuristic)
void class_141c7a440__ctor(struct class_141c7a440 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c7a0e0;
        this->f0x60_64 = 0;
        this->f0x68_64 = 0;
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xb8_64 = 0;
        this->f0xc0_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0x7f7fffff;
        this->f0xdc_32 = 0xff7fffff;
        this->f0xd4_32 = 0x7f7fffff;
        this->f0xe0_32 = 0xff7fffff;
        this->f0xd8_32 = 0x7f7fffff;
        this->f0xe4_32 = 0xff7fffff;
        this->f0x120_64 = 0;
        this->f0x128_64 = 0;
        this->f0x130_64 = 0;
        this->f0x138_64 = 0;
        this->f0x178_64 = 0;
        this->f0x180_64 = 0;
        this->f0x188_32 = 0;
        this->f0x190_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1b8_64 = 0;
        this->f0x1c0_64 = 0;
        sub_1403de800((void *)this + 480);
        this->f0x1e8_64 = 0;
        this->f0x1f0_64 = 0;
        this->vt = (void *)&g_141c7a440;
        this->f0x248_64 = 0;
        this->f0x250_64 = 0;
    }
    return;
}
