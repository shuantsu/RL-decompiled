/* sub_1400c0110 @ 0x1400c0110
 * 25 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c011a sub_1400b4cb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 1, class_141fffa50 slot 1, class_1420000e0 slot 1
 * vtable slots:
 *   slot 1 of 0x141fff970 vtable_141fff970 [code]
 *   slot 1 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 1 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i8@rax sub_1400c0110(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420000e0::vf25 at 0x1400e39ea, through class_1420000e0::vf1
 */
struct s_1400b4cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400c0110 sub_1400c0110 (25 bytes)
// likely: the result (heuristic)
int8_t sub_1400c0110(uint64_t a1, struct s_1400b4cb0_0 *a2, struct s_1400b4cb0_1 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_1400b4cb0(a2, a3) == 0;
    return v1;
}
