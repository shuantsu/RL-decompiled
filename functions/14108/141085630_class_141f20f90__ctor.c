/* class_141f20f90::class_141f20f90 @ 0x141085630
 * name: class_141f20f90::class_141f20f90 (vtable); C name class_141f20f90__ctor
 * 43 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085639 class_141f1c048::class_141f1c048
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20f90 g_141f20f90 stored
 * constructor candidate of class_141f20f90 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20f90__ctor(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f90; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

// 0x141085630 class_141f20f90__ctor (43 bytes)
// likely: the result (heuristic)
struct class_141f20f90 *class_141f20f90__ctor(struct class_141f20f90 *this, uint16_t a2)
{
    class_141f1c048__ctor((struct class_141f1c048 *)this, a2);
    this->vt = (void *)&g_141f20f90;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    return this;
}
