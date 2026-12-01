/* class_141c74a18::class_141c74a18 @ 0x1406a49a0
 * name: class_141c74a18::class_141c74a18 (vtable); C name class_141c74a18__ctor
 * 87 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406a49a9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c74a18 g_141c74a18 stored
 *   0x141c74d30 g_141c74d30 stored
 * constructor candidate of class_141c74a18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c74a18__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c74a18; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x760_64, f0x768_64, f0x778_64, f0x780_64, f0x950_32, f0x958_64 */

// 0x1406a49a0 class_141c74a18__ctor (87 bytes)
// likely: the result (heuristic)
struct class_141c74a18 *class_141c74a18__ctor(struct class_141c74a18 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c74a18;
    this->f0x60_64 = (uint64_t)&g_141c74d30;
    this->f0x760_64 = 0;
    this->f0x768_64 = 0;
    this->f0x778_64 = 0;
    this->f0x780_64 = 0;
    this->f0x950_32 = 0;
    this->f0x958_64 = 0;
    return this;
}
