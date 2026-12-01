/* sub_14102b9c0 @ 0x14102b9c0
 * 72 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102b9cf sub_14102ba30
 *   0x14102b9ec sub_141005800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14102b9c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

// 0x14102b9c0 sub_14102b9c0 (72 bytes)
// likely: the result (heuristic)
int32_t sub_14102b9c0(struct s_141005800_0 *a1)
{
    uint32_t v1;

    if ((uint32_t)sub_14102ba30(a1) != 2) {
        v1 = (uint8_t)sub_141005800(a1) != 0 ? (uint32_t)2 : 0;
        return v1;
    }
    return 1;
}
