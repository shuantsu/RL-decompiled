/* class_141d841e0::class_141d841e0 @ 0x140c27df0
 * name: class_141d841e0::class_141d841e0 (vtable); C name class_141d841e0__ctor
 * 151 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c27e01 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d841e0 g_141d841e0 stored
 * constructor candidate of class_141d841e0 [likely: installs]
 * interface:
 *   signature: void class_141d841e0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d841e0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x78_64, f0x90_32, f0x98_64, f0xb0_32, f0xb8_64, f0xd0_32, f0xd8_64, f0xf0_32, f0xf8_64, f0x110_32, f0x118_64, f0x130_32, f0x138_64, f0x150_32, f0x158_64, … (18 in all) */

// 0x140c27df0 class_141d841e0__ctor (151 bytes)
// likely: that there is no result (heuristic)
void class_141d841e0__ctor(struct class_141d841e0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d841e0;
        this->f0x70_32 = 0;
        this->f0x78_64 = 0;
        this->f0x90_32 = 0;
        this->f0x98_64 = 0;
        this->f0xb0_32 = 0;
        this->f0xb8_64 = 0;
        this->f0xd0_32 = 0;
        this->f0xd8_64 = 0;
        this->f0xf0_32 = 0;
        this->f0xf8_64 = 0;
        this->f0x110_32 = 0;
        this->f0x118_64 = 0;
        this->f0x130_32 = 0;
        this->f0x138_64 = 0;
        this->f0x150_32 = 0;
        this->f0x158_64 = 0;
        this->f0x170_32 = 0;
        this->f0x178_64 = 0;
    }
    return;
}
