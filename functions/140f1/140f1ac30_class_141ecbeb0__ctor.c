/* class_141ecbeb0::class_141ecbeb0 @ 0x140f1ac30
 * name: class_141ecbeb0::class_141ecbeb0 (vtable); C name class_141ecbeb0__ctor
 * 111 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1ac3d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecbeb0 g_141ecbeb0 stored
 * constructor candidate of class_141ecbeb0 [likely: installs]
 * interface:
 *   signature: void class_141ecbeb0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecbeb0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0xa0_64, f0xa8_32, f0xf8_32, f0x100_64, f0x118_32, f0x120_64, f0x138_32, f0x140_64 */

// 0x140f1ac30 class_141ecbeb0__ctor (111 bytes)
// likely: that there is no result (heuristic)
void class_141ecbeb0__ctor(struct class_141ecbeb0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ecbeb0;
        this->f0x60_64 = 0;
        this->f0x68_64 = 0;
        this->f0x80_64 = 0;
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xa8_32 = 0;
        this->f0xf8_32 = 0;
        this->f0x100_64 = 0;
        this->f0x118_32 = 0;
        this->f0x120_64 = 0;
        this->f0x138_32 = 0;
        this->f0x140_64 = 0;
    }
    return;
}
