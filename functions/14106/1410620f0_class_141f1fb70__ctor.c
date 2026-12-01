/* class_141f1fb70::class_141f1fb70 @ 0x1410620f0
 * name: class_141f1fb70::class_141f1fb70 (vtable); C name class_141f1fb70__ctor
 * 39 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410620f9 class_141f1c048::class_141f1c048
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1fb70 g_141f1fb70 stored
 * constructor candidate of class_141f1fb70 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1fb70__ctor(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fb70; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1410620f0 class_141f1fb70__ctor (39 bytes)
// likely: the result (heuristic)
struct class_141f1fb70 *class_141f1fb70__ctor(struct class_141f1fb70 *this, uint16_t a2)
{
    class_141f1c048__ctor((struct class_141f1c048 *)this, a2);
    this->vt = (void *)&g_141f1fb70;
    this->f0x38_64 = 0;
    return this;
}
