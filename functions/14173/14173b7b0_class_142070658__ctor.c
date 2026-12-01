/* class_142070658::class_142070658 @ 0x14173b7b0
 * name: class_142070658::class_142070658 (vtable); C name class_142070658__ctor
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b7b9 class_141f1f910::class_141f1f910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070658 g_142070658 stored
 * constructor candidate of class_142070658 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070658__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070658; /* likely: a class, its layout is in types.h */

// 0x14173b7b0 class_142070658__ctor (33 bytes)
// likely: the result (heuristic)
struct class_142070658 *class_142070658__ctor(struct class_142070658 *this)
{
    class_141f1f910__ctor((struct class_141f1f910 *)this);
    this->vt = (void *)&g_142070658;
    return this;
}
