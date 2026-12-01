/* class_141c53a00::vf86 @ 0x1406555f0
 * name: class_141c53a00::vf86 (vtable); C name class_141c53a00__vf86
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065561c sub_140650350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c53a00 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i64@rax class_141c53a00__vf86(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c53a00::vf82 at 0x14065b17e, through class_141c53a00::vf86
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h */

struct s_140650350_1; /* likely: accessed elsewhere (types.h) */

// 0x1406555f0 class_141c53a00__vf86 (58 bytes)
// likely: the result (heuristic)
struct s_140650350_1 *class_141c53a00__vf86(struct class_141c53a00 *this, struct s_140650350_1 *a2, uint128_t a3)
{
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_140650350((void *)this + 128, a2, a3, &local_28, 0);
    return a2;
}
