/* class_141d89440::class_141d89440 (3) @ 0x140c285b0
 * name: class_141d89440::class_141d89440 (3) (vtable); C name class_141d89440__ctor_3
 * 274 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c285c1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d89440 g_141d89440 stored
 * constructor candidate of class_141d89440 [likely: installs]
 * interface:
 *   signature: void class_141d89440__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x178_32, f0x180_64, f0x198_32, f0x1a0_64, f0x1b8_32, f0x1c0_64, f0x1d8_32, f0x1e0_64, f0x1f8_32, f0x200_64, f0x218_32, f0x220_64, f0x238_32, f0x240_64, f0x258_32, f0x260_64, … (36 in all) */

// 0x140c285b0 class_141d89440__ctor_3 (274 bytes)
// likely: that there is no result (heuristic)
void class_141d89440__ctor_3(struct class_141d89440 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d89440;
        this->f0x178_32 = 0;
        this->f0x180_64 = 0;
        this->f0x198_32 = 0;
        this->f0x1a0_64 = 0;
        this->f0x1b8_32 = 0;
        this->f0x1c0_64 = 0;
        this->f0x1d8_32 = 0;
        this->f0x1e0_64 = 0;
        this->f0x1f8_32 = 0;
        this->f0x200_64 = 0;
        this->f0x218_32 = 0;
        this->f0x220_64 = 0;
        this->f0x238_32 = 0;
        this->f0x240_64 = 0;
        this->f0x258_32 = 0;
        this->f0x260_64 = 0;
        this->f0x278_32 = 0;
        this->f0x280_64 = 0;
        this->f0x298_32 = 0;
        this->f0x2a0_64 = 0;
        this->f0x2b8_32 = 0;
        this->f0x2c0_64 = 0;
        this->f0x2d8_32 = 0;
        this->f0x2e0_64 = 0;
        this->f0x2f8_32 = 0;
        this->f0x300_64 = 0;
        this->f0x318_32 = 0;
        this->f0x320_64 = 0;
        this->f0x338_32 = 0;
        this->f0x340_64 = 0;
        this->f0x358_32 = 0;
        this->f0x360_64 = 0;
        this->f0x378_32 = 0;
        this->f0x380_64 = 0;
        this->f0x398_32 = 0;
        this->f0x3a0_64 = 0;
    }
    return;
}
