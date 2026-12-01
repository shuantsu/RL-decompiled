/* sub_14072ff00 @ 0x14072ff00
 * 37 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072ff1b sub_14036f8c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14072ff00(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14072ff00 sub_14072ff00 (37 bytes)
// likely: that there is no result (heuristic)
void sub_14072ff00(void *a1, uint64_t a2, uint128_t a3)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_14036f8c0(a1 + 104, a3, &shadow_0, 0);
    return;
}
