/* class_141c52210::vf84 @ 0x1406555b0
 * name: class_141c52210::vf84 (vtable); C name class_141c52210__vf84
 * 50 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406555d4 sub_14036fb00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c52210 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141c52210 vtable_141c52210 [code]
 * interface:
 *   signature: i64@rax class_141c52210__vf84(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c52210::vf81 at 0x14065b0a7, through class_141c52210::vf84
 */
struct class_141c52210; /* likely: a class, its layout is in types.h */

struct s_14036fb00_1; /* likely: accessed elsewhere (types.h) */

// 0x1406555b0 class_141c52210__vf84 (50 bytes)
// likely: the result (heuristic)
struct s_14036fb00_1 *class_141c52210__vf84(struct class_141c52210 *this, struct s_14036fb00_1 *a2, uint128_t a3)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_14036fb00((void *)this + 128, a2, a3, &shadow_0, 0);
    return a2;
}
