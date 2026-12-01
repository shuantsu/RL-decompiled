/* class_141e35178::class_141e35178 @ 0x140d9f650
 * name: class_141e35178::class_141e35178 (vtable); C name class_141e35178__ctor
 * 140 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9f661 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e35178 g_141e35178 stored
 *   0x141e35460 g_141e35460 stored
 * constructor candidate of class_141e35178 [likely: installs]
 * interface:
 *   signature: void class_141e35178__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35178; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xa0_64, f0xf8_64, f0x100_64, f0x118_64, f0x120_64, f0x128_64, f0x138_64, f0x140_32, f0x148_64, f0x150_64, f0x168_64, f0x170_64, f0x178_64, f0x188_64, … (17 in all) */

// 0x140d9f650 class_141e35178__ctor (140 bytes)
// likely: that there is no result (heuristic)
void class_141e35178__ctor(struct class_141e35178 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->vt = (void *)&g_141e35178;
        this->f0xa0_64 = (uint64_t)&g_141e35460;
        this->f0xf8_64 = 0;
        this->f0x100_64 = 0;
        this->f0x118_64 = 0;
        this->f0x120_64 = 0;
        this->f0x128_64 = 0;
        this->f0x138_64 = 0;
        this->f0x140_32 = 0;
        this->f0x148_64 = 0;
        this->f0x150_64 = 0;
        this->f0x168_64 = 0;
        this->f0x170_64 = 0;
        this->f0x178_64 = 0;
        this->f0x188_64 = 0;
        this->f0x190_32 = 0;
    }
    return;
}
