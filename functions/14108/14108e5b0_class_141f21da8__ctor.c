/* class_141f21da8::class_141f21da8 @ 0x14108e5b0
 * name: class_141f21da8::class_141f21da8 (vtable); C name class_141f21da8__ctor
 * 65 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e5b9 class_141f21b98::class_141f21b98
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f21da8 g_141f21da8 stored
 *   0x141f21e98 g_141f21e98 stored
 * constructor candidate of class_141f21da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f21da8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x68_64, f0x70_64 */

// 0x14108e5b0 class_141f21da8__ctor (65 bytes)
// likely: the result (heuristic)
struct class_141f21da8 *class_141f21da8__ctor(struct class_141f21da8 *this, uint64_t a2)
{
    class_141f21b98__ctor((struct class_141f21b98 *)this, a2);
    this->vt = (void *)&g_141f21da8;
    this->class_141f1c4a0_base.vt = (void *)&g_141f21e98;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
