/* class_141f23688::class_141f23688 (2) @ 0x14109c3b0
 * name: class_141f23688::class_141f23688 (2) (vtable); C name class_141f23688__ctor_2
 * 21 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f23688 g_141f23688 stored
 * constructor candidate of class_141f23688 [likely: installs]
 * interface:
 *   signature: i32@rax class_141f23688__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23688; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14109c3b0 class_141f23688__ctor_2 (21 bytes)
// likely: the result (heuristic)
int32_t class_141f23688__ctor_2(struct class_141f23688 *this)
{
    this->vt = (void *)&g_141f23688;
    this->f0x10_64 = 0;
    this->f0x8_64 = 0;
    return 0;
}
