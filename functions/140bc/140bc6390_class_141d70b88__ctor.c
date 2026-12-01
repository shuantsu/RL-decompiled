/* class_141d70b88::class_141d70b88 @ 0x140bc6390
 * name: class_141d70b88::class_141d70b88 (vtable); C name class_141d70b88__ctor
 * 80 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc639d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d70b88 g_141d70b88 stored
 * constructor candidate of class_141d70b88 [likely: installs]
 * interface:
 *   signature: void class_141d70b88__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d70b88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x90_64, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32 */

// 0x140bc6390 class_141d70b88__ctor (80 bytes)
// likely: that there is no result (heuristic)
void class_141d70b88__ctor(struct class_141d70b88 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d70b88;
        this->f0x60_64 = 0;
        this->f0x68_64 = 0;
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x90_64 = 0;
        this->f0x98_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xb8_32 = 0;
    }
    return;
}
