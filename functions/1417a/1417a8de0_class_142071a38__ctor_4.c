/* class_142071a38::class_142071a38 (4) @ 0x1417a8de0
 * name: class_142071a38::class_142071a38 (4) (vtable); C name class_142071a38__ctor_4
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8de9 class_142071a38::class_142071a38 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071a38 g_142071a38 stored
 *   0x142076810 g_142076810 stored
 * constructor candidate of class_142071a38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142071a38__ctor_4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x200_64 */

// 0x1417a8de0 class_142071a38__ctor_4 (47 bytes)
// likely: the result (heuristic)
struct class_142071a38 *class_142071a38__ctor_4(struct class_142071a38 *this)
{
    class_142071a38__ctor_3(this);
    this->vt = (void *)&g_142071a38;
    this->f0x200_64 = (uint64_t)&g_142076810;
    return this;
}
