/* class_141ebb4b0::class_141ebb4b0 (2) @ 0x140f18490
 * name: class_141ebb4b0::class_141ebb4b0 (2) (vtable); C name class_141ebb4b0__ctor_2
 * 173 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f184a1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141ebb4b0 g_141ebb4b0 addr|stored
 * constructor candidate of class_141ebb4b0 [likely: installs]
 * interface:
 *   signature: void class_141ebb4b0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebb4b0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x3c0_32, f0x3c8_64, f0x3e0_32, f0x3e8_64, f0x400_32, f0x408_64, f0x420_32, f0x428_64, f0x440_32, f0x448_64, f0x460_32, f0x468_64, f0x480_32, f0x488_64, f0x4a0_32, … (19 in all) */

// 0x140f18490 class_141ebb4b0__ctor_2 (173 bytes)
// likely: that there is no result (heuristic)
void class_141ebb4b0__ctor_2(struct class_141ebb4b0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->vt = (void *)&g_141ebb4b0;
        this->f0xd0_32 = 0;
        this->f0x3c0_32 = 0;
        this->f0x3c8_64 = 0;
        this->f0x3e0_32 = 0;
        this->f0x3e8_64 = 0;
        this->f0x400_32 = 0;
        this->f0x408_64 = 0;
        this->f0x420_32 = 0;
        this->f0x428_64 = 0;
        this->f0x440_32 = 0;
        this->f0x448_64 = 0;
        this->f0x460_32 = 0;
        this->f0x468_64 = 0;
        this->f0x480_32 = 0;
        this->f0x488_64 = 0;
        this->f0x4a0_32 = 0;
        this->f0x4a8_64 = 0;
        this->f0x4c0_32 = 0;
        this->f0x4c8_64 = 0;
    }
    return;
}
