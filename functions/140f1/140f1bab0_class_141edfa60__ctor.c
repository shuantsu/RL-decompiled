/* class_141edfa60::class_141edfa60 @ 0x140f1bab0
 * name: class_141edfa60::class_141edfa60 (vtable); C name class_141edfa60__ctor
 * 115 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1babd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfa60 g_141edfa60 stored
 * constructor candidate of class_141edfa60 [likely: installs]
 * interface:
 *   signature: void class_141edfa60__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfa60; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb8_64, f0xd0_32, f0xd8_64, f0xf0_32, f0xf8_64, f0x140_64 */

// 0x140f1bab0 class_141edfa60__ctor (115 bytes)
// likely: that there is no result (heuristic)
void class_141edfa60__ctor(struct class_141edfa60 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0xb0_32 = 0;
        this->f0xb8_64 = 0;
        this->f0xd0_32 = 0;
        this->f0xd8_64 = 0;
        this->f0xf0_32 = 0;
        this->f0xf8_64 = 0;
        this->vt = (void *)&g_141edfa60;
        *(uint128_u *)((void *)this + 256) = 0;
        *(uint128_u *)((void *)this + 272) = 0;
        *(uint128_u *)((void *)this + 288) = 0;
        *(uint128_u *)((void *)this + 304) = 0;
        this->f0x140_64 = 0;
    }
    return;
}
