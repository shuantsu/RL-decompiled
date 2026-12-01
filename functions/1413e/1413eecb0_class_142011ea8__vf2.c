/* class_142011ea8::vf2 @ 0x1413eecb0
 * name: class_142011ea8::vf2 (vtable); C name class_142011ea8__vf2
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eecbd sub_14135f680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011ea8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142011ea8 vtable_142011ea8 [code]
 * interface:
 *   signature: i64@rax class_142011ea8__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413eecb0 class_142011ea8__vf2 (28 bytes)
// likely: the result (heuristic)
uint64_t class_142011ea8__vf2(struct class_142011ea8 *this)
{
    sub_14135f680(this->f0x48_64);
    return this->f0x48_64;
}
