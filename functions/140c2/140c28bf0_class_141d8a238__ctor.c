/* class_141d8a238::class_141d8a238 @ 0x140c28bf0
 * name: class_141d8a238::class_141d8a238 (vtable); C name class_141d8a238__ctor
 * 103 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28bfd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a238 g_141d8a238 stored
 * constructor candidate of class_141d8a238 [likely: installs]
 * interface:
 *   signature: void class_141d8a238__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8a238; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xe8_64 */

// 0x140c28bf0 class_141d8a238__ctor (103 bytes)
// likely: that there is no result (heuristic)
void class_141d8a238__ctor(struct class_141d8a238 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d8a238;
        *(uint128_u *)((void *)this + 96) = 0;
        *(uint128_u *)((void *)this + 112) = 0;
        *(uint128_u *)((void *)this + 128) = 0;
        *(uint128_u *)((void *)this + 144) = 0;
        this->f0xa0_64 = 0;
        *(uint128_u *)((void *)this + 168) = 0;
        *(uint128_u *)((void *)this + 184) = 0;
        *(uint128_u *)((void *)this + 200) = 0;
        *(uint128_u *)((void *)this + 216) = 0;
        this->f0xe8_64 = 0;
    }
    return;
}
