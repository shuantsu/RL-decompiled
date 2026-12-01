/* class_141e6d7a8::class_141e6d7a8 @ 0x140e44f40
 * name: class_141e6d7a8::class_141e6d7a8 (vtable); C name class_141e6d7a8__ctor
 * 180 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44f51 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d7a8 g_141e6d7a8 stored
 * constructor candidate of class_141e6d7a8 [likely: installs]
 * interface:
 *   signature: void class_141e6d7a8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6d7a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xb0_32, f0xb8_64, f0x1f8_64, f0x240_64, f0x260_32, f0x268_64, f0x280_32, f0x288_64, f0x2a0_32, f0x2a8_64 */

// 0x140e44f40 class_141e6d7a8__ctor (180 bytes)
// likely: that there is no result (heuristic)
void class_141e6d7a8__ctor(struct class_141e6d7a8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141e6d7a8;
        this->f0x90_32 = 0;
        this->f0x98_64 = 0;
        this->f0xb0_32 = 0;
        this->f0xb8_64 = 0;
        *(uint128_u *)((void *)this + 440) = 0;
        *(uint128_u *)((void *)this + 456) = 0;
        *(uint128_u *)((void *)this + 472) = 0;
        *(uint128_u *)((void *)this + 488) = 0;
        this->f0x1f8_64 = 0;
        *(uint128_u *)((void *)this + 512) = 0;
        *(uint128_u *)((void *)this + 528) = 0;
        *(uint128_u *)((void *)this + 544) = 0;
        *(uint128_u *)((void *)this + 560) = 0;
        this->f0x240_64 = 0;
        this->f0x260_32 = 0;
        this->f0x268_64 = 0;
        this->f0x280_32 = 0;
        this->f0x288_64 = 0;
        this->f0x2a0_32 = 0;
        this->f0x2a8_64 = 0;
    }
    return;
}
