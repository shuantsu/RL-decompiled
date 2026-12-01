/* sub_140650a50 @ 0x140650a50
 * 73 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140650a78 sub_14036fb00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140650a50(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140650a50 sub_140650a50 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140650a50(void *a1, uint32_t a2, uint128_t a3)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    sub_14036fb00(a1 + 16, shadow_3, a3, &shadow_0, 0);
    if (a2 != 0) {
        return;
    }
    return;
}
