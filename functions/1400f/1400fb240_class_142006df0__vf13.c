/* class_142006df0::vf13 @ 0x1400fb240
 * name: class_142006df0::vf13 (vtable); C name class_142006df0__vf13
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fb247 sub_14013bb10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142006df0 (slot 13, overrides class_142002550::vf13; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x142006020 vtable_142006020 [code]
 *   slot 13 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 13 of 0x142006df0 vtable_142006df0 [code]
 *   slot 13 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i8@rax class_142006df0__vf13(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013bb10_0; /* likely: accessed elsewhere (types.h) */

// 0x1400fb240 class_142006df0__vf13 (19 bytes)
// likely: the result (heuristic)
int8_t class_142006df0__vf13(uint64_t a1, struct s_14013bb10_0 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14013bb10(a2) ^ 1;
    return v1;
}
