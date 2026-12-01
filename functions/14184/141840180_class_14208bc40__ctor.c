/* class_14208bc40::class_14208bc40 @ 0x141840180
 * name: class_14208bc40::class_14208bc40 (vtable); C name class_14208bc40__ctor
 * 54 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141840189 class_142076bf0::class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208bc40 g_14208bc40 stored
 * constructor candidate of class_14208bc40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14208bc40__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32 */

// 0x141840180 class_14208bc40__ctor (54 bytes)
// likely: the result (heuristic)
struct class_14208bc40 *class_14208bc40__ctor(struct class_14208bc40 *this)
{
    class_142076bf0__ctor((struct class_142076bf0 *)this);
    this->vt = (void *)&g_14208bc40;
    this->f0x28_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    this->f0x38_64 = 0;
    return this;
}
