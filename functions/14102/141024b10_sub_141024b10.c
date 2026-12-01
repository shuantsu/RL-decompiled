/* sub_141024b10 @ 0x141024b10
 * 36 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141024b1e sub_141034b50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141024b10(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141024b10 sub_141024b10 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_141024b10(void *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_141034b50(a1 + 192, a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return *(uint32_u *)v1;
}
