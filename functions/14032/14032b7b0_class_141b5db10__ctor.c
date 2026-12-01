/* class_141b5db10::class_141b5db10 @ 0x14032b7b0
 * name: class_141b5db10::class_141b5db10 (vtable); C name class_141b5db10__ctor
 * 102 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032b7b9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5db10 g_141b5db10 stored
 * constructor candidate of class_141b5db10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5db10__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, f0x100_32, f0x120_64, f0x128_64 */

// 0x14032b7b0 class_141b5db10__ctor (102 bytes)
// likely: the result (heuristic)
struct class_141b5db10 *class_141b5db10__ctor(struct class_141b5db10 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b5db10;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    return this;
}
