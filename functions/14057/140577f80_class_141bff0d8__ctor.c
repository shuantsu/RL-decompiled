/* class_141bff0d8::class_141bff0d8 @ 0x140577f80
 * name: class_141bff0d8::class_141bff0d8 (vtable); C name class_141bff0d8__ctor
 * 113 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140577f8d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff0d8 g_141bff0d8 addr|stored
 * constructor candidate of class_141bff0d8 [likely: installs]
 * interface:
 *   signature: void class_141bff0d8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff0d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x140577f80 class_141bff0d8__ctor (113 bytes)
// likely: that there is no result (heuristic)
void class_141bff0d8__ctor(struct class_141bff0d8 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->vt = (void *)&g_141bff0d8;
        *(uint128_u *)((void *)this + 464) = 0;
        *(uint128_u *)((void *)this + 480) = 0;
        *(uint128_u *)((void *)this + 496) = 0;
        *(uint128_u *)((void *)this + 512) = 0;
        *(uint128_u *)((void *)this + 528) = 0;
        *(uint128_u *)((void *)this + 544) = 0;
        *(uint128_u *)((void *)this + 560) = 0;
        *(uint128_u *)((void *)this + 576) = 0;
        *(uint128_u *)((void *)this + 592) = 0;
    }
    return;
}
