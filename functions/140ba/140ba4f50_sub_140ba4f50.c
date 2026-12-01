/* sub_140ba4f50 @ 0x140ba4f50
 * 46 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4f5d sub_1402ec510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ba4f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ba4f50 sub_140ba4f50 (46 bytes)
// likely: the result (heuristic)
int8_t sub_140ba4f50(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1402ec510(a1 + 96, a2);
    if (v1 != 0) {
        *(uint128_u *)a3 = *(uint128_u *)v1;
    }
    return v1 != 0;
}
