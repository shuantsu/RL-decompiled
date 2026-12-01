/* class_14209b460::vf3 @ 0x1418d49b0
 * name: class_14209b460::vf3 (vtable); C name class_14209b460__vf3
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d49c5 sub_1417f5e00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b460 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14209b460 vtable_14209b460 [code]
 * interface:
 *   signature: i8@rax class_14209b460__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b460; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418d49b0 class_14209b460__vf3 (46 bytes)
// likely: the result (heuristic)
int8_t class_14209b460__vf3(struct class_14209b460 *this, struct s_141771df0_0 *a2)
{
    float v1;
    bool v2;

    v1 = this->f0x90_f32;
    v2 = v1 * v1 >= as_f32((uint32_t)sub_1417f5e00((void *)this + 120, a2, 0));
    return v2;
}
