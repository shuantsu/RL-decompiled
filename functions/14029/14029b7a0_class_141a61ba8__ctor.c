/* class_141a61ba8::class_141a61ba8 @ 0x14029b7a0
 * name: class_141a61ba8::class_141a61ba8 (vtable); C name class_141a61ba8__ctor
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b7a9 class_141a60c50::class_141a60c50 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61ba8 g_141a61ba8 stored
 * constructor candidate of class_141a61ba8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a61ba8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61ba8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14029b7a0 class_141a61ba8__ctor (41 bytes)
// likely: the result (heuristic)
struct class_141a61ba8 *class_141a61ba8__ctor(struct class_141a61ba8 *this)
{
    class_141a60c50__ctor_2((struct class_141a60c50 *)this);
    this->f0x48_64 = 0;
    this->vt = (void *)&g_141a61ba8;
    return this;
}
