/* class_14209a710::class_14209a710 @ 0x1418c7190
 * name: class_14209a710::class_14209a710 (vtable); C name class_14209a710__ctor
 * 43 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7199 class_142074ae8::class_142074ae8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a710 g_14209a710 stored
 * constructor candidate of class_14209a710 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209a710__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a710; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64 */

// 0x1418c7190 class_14209a710__ctor (43 bytes)
// likely: the result (heuristic)
struct class_14209a710 *class_14209a710__ctor(struct class_14209a710 *this)
{
    class_142074ae8__ctor((struct class_142074ae8 *)this);
    this->vt = (void *)&g_14209a710;
    this->f0x20_64 = 0;
    this->f0x40_64 = 0;
    return this;
}
