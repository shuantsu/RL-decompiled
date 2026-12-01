/* class_141ee0db0::class_141ee0db0 @ 0x140f1bf20
 * name: class_141ee0db0::class_141ee0db0 (vtable); C name class_141ee0db0__ctor
 * 113 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1bf2d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee0db0 g_141ee0db0 addr|stored
 * constructor candidate of class_141ee0db0 [likely: installs]
 * interface:
 *   signature: void class_141ee0db0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b8_64, f0x1c0_32, f0x1c8_64, f0x1d0_64, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x208_64, f0x210_32 */

// 0x140f1bf20 class_141ee0db0__ctor (113 bytes)
// likely: that there is no result (heuristic)
void class_141ee0db0__ctor(struct class_141ee0db0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x178_64 = 0;
        this->f0x180_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a0_64 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1b8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1d0_64 = 0;
        this->f0x1e8_64 = 0;
        this->f0x1f0_64 = 0;
        this->f0x1f8_64 = 0;
        this->f0x208_64 = 0;
        this->f0x210_32 = 0;
        this->vt = (void *)&g_141ee0db0;
    }
    return;
}
