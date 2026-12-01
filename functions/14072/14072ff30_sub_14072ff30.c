/* sub_14072ff30 @ 0x14072ff30
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072ff57 sub_1404fbc20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072ff30(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14072ff30 sub_14072ff30 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14072ff30(void *a1, uint32_t a2, uint128_t a3)
{
    uint8_t local_28[16];
    uint128_t local_18;

    local_18 = 0;
    sub_1404fbc20(a1 + 104, local_28, a3, &local_18, 0);
    if (a2 == 0) {
        return;
    }
    if (a2 == 1) {
        return;
    }
    if (a2 != 2) {
        return;
    }
    return;
}
