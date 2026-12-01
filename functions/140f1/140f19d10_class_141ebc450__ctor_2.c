/* class_141ebc450::class_141ebc450 (2) @ 0x140f19d10
 * name: class_141ebc450::class_141ebc450 (2) (vtable); C name class_141ebc450__ctor_2
 * 101 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f19d1d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebc450 g_141ebc450 stored
 * constructor candidate of class_141ebc450 [likely: installs]
 * interface:
 *   signature: void class_141ebc450__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebc450; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xe0_64, f0xf8_32, f0x100_64, f0x118_32, f0x120_64, f0x138_32, f0x140_64, f0x158_32, f0x160_64 */

// 0x140f19d10 class_141ebc450__ctor_2 (101 bytes)
// likely: that there is no result (heuristic)
void class_141ebc450__ctor_2(struct class_141ebc450 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ebc450;
        this->f0xd8_32 = 0;
        this->f0xe0_64 = 0;
        this->f0xf8_32 = 0;
        this->f0x100_64 = 0;
        this->f0x118_32 = 0;
        this->f0x120_64 = 0;
        this->f0x138_32 = 0;
        this->f0x140_64 = 0;
        this->f0x158_32 = 0;
        this->f0x160_64 = 0;
    }
    return;
}
