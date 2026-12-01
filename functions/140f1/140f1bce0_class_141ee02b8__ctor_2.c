/* class_141ee02b8::class_141ee02b8 (2) @ 0x140f1bce0
 * name: class_141ee02b8::class_141ee02b8 (2) (vtable); C name class_141ee02b8__ctor_2
 * 170 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1bcf1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee02b8 g_141ee02b8 stored
 * constructor candidate of class_141ee02b8 [likely: installs]
 * interface:
 *   signature: void class_141ee02b8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee02b8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1b0_64, f0x1c8_32, f0x1d0_64, f0x1e8_32, f0x1f0_64, f0x208_32, f0x210_64, f0x228_32, f0x230_64, f0x248_32, f0x250_64, f0x268_32, f0x270_64, f0x288_32, f0x290_64, … (20 in all) */

// 0x140f1bce0 class_141ee02b8__ctor_2 (170 bytes)
// likely: that there is no result (heuristic)
void class_141ee02b8__ctor_2(struct class_141ee02b8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ee02b8;
        this->f0x1a8_32 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1c8_32 = 0;
        this->f0x1d0_64 = 0;
        this->f0x1e8_32 = 0;
        this->f0x1f0_64 = 0;
        this->f0x208_32 = 0;
        this->f0x210_64 = 0;
        this->f0x228_32 = 0;
        this->f0x230_64 = 0;
        this->f0x248_32 = 0;
        this->f0x250_64 = 0;
        this->f0x268_32 = 0;
        this->f0x270_64 = 0;
        this->f0x288_32 = 0;
        this->f0x290_64 = 0;
        this->f0x2a8_32 = 0;
        this->f0x2b0_64 = 0;
        this->f0x2c8_32 = 0;
        this->f0x2d0_64 = 0;
    }
    return;
}
