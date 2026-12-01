/* class_141ecbc40::class_141ecbc40 (2) @ 0x140f1ab90
 * name: class_141ecbc40::class_141ecbc40 (2) (vtable); C name class_141ecbc40__ctor_2
 * 156 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1aba1 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecbc40 g_141ecbc40 stored
 * constructor candidate of class_141ecbc40 [likely: installs]
 * interface:
 *   signature: void class_141ecbc40__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecbc40; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x160_32, f0x168_64, f0x180_32, f0x188_64, f0x1a0_32, f0x1a8_64, f0x1c0_32, f0x1c8_64, f0x1e0_32, f0x1e8_64, f0x200_32, f0x208_64 */

// 0x140f1ab90 class_141ecbc40__ctor_2 (156 bytes)
// likely: that there is no result (heuristic)
void class_141ecbc40__ctor_2(struct class_141ecbc40 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ecbc40;
        *(uint128_u *)((void *)this + 128) = 0;
        *(uint128_u *)((void *)this + 144) = 0;
        *(uint128_u *)((void *)this + 160) = 0;
        *(uint128_u *)((void *)this + 176) = 0;
        this->f0xc0_64 = 0;
        this->f0x160_32 = 0;
        this->f0x168_64 = 0;
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_32 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1e8_64 = 0;
        this->f0x200_32 = 0;
        this->f0x208_64 = 0;
    }
    return;
}
