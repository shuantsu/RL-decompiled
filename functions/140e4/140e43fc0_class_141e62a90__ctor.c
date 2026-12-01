/* class_141e62a90::class_141e62a90 @ 0x140e43fc0
 * name: class_141e62a90::class_141e62a90 (vtable); C name class_141e62a90__ctor
 * 114 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e43fd7 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e43fee class_141b5f140::class_141b5f140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 stored
 *   0x141c07340 g_141c07340 stored
 *   0x141e62a90 g_141e62a90 addr|stored
 * constructor candidate of class_141e62a90 [likely: installs]
 * interface:
 *   signature: void class_141e62a90__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e62a90; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x190_32, f0x198_64, f0x1b0_32, f0x1b8_64 */

// 0x140e43fc0 class_141e62a90__ctor (114 bytes)
// likely: that there is no result (heuristic)
void class_141e62a90__ctor(struct class_141e62a90 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c07340;
        class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x88_64);
        this->f0x88_64 = (uint64_t)&g_141c07070;
        this->f0x190_32 = 0;
        this->f0x198_64 = 0;
        this->vt = (void *)&g_141e62a90;
        this->f0x1b0_32 = 0;
        this->f0x1b8_64 = 0;
    }
    return;
}
